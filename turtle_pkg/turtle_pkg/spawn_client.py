#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from turtle_pkg.srv import SpawnTurtle
import random
import uuid
 
class SpawnClient(Node):
    def __init__(self):
        super().__init__('spawn_client')
        self.cli = self.create_client(
            SpawnTurtle, 'spawn_turtle')
        self.cli.wait_for_service()
        req = SpawnTurtle.Request()
        req.turtle_name = f'turtle_{uuid.uuid4().hex[:6]}'
        req.x = random.uniform(0.0, 11.0)
        req.y = random.uniform(0.0, 11.0)
        future = self.cli.call_async(req)
        rclpy.spin_until_future_complete(self, future)
        r = future.result()
        self.get_logger().info(f'{r.message}')

def main(args=None):
    rclpy.init(args=args)
    node = SpawnClient()
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()