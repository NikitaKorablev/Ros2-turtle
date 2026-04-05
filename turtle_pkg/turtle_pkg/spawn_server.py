#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from turtle_pkg.srv import SpawnTurtle
from turtlesim.srv import Spawn
 
class SpawnServer(Node):
    def __init__(self):
        super().__init__('spawn_server')
        self.srv = self.create_service(
            SpawnTurtle, 'spawn_turtle', self.handle_request)
        self.spawn_cli = self.create_client(Spawn, '/spawn')
 
    def handle_request(self, req, resp):
        if not (0 <= req.x <= 11 and 0 <= req.y <= 11):
            resp.success = False
            resp.message = 'Coords out of range'
            return resp

        spawn_req = Spawn.Request()
        spawn_req.x, spawn_req.y = req.x, req.y
        spawn_req.name = req.turtle_name

        future = self.spawn_cli.call_async(spawn_req)

        def callback(fut):
            try:
                result = fut.result()
                self.get_logger().info(f"Spawned: {result.name}")
            except Exception as e:
                self.get_logger().error(f"Spawn failed: {e}")

        future.add_done_callback(callback)

        resp.success = True
        resp.message = 'Request sent'
        return resp

def main(args=None):
    rclpy.init(args=args)
    node = SpawnServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()