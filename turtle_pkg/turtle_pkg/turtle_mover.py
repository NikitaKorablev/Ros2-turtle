#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist
import math
 
class TurtleMover(Node):
    def __init__(self):
        super().__init__('turtle_mover')
        self.pub = self.create_publisher(
            Twist, '/turtle1/cmd_vel', 10)
        self.t = 0.0
        self.dt = 0.01
        self.timer = self.create_timer(self.dt, self.move)
 
    def move(self):
        msg = Twist()
    
        msg.linear.x = 0.5 + 0.1 * self.t 
        msg.angular.z = 1.0 

        self.pub.publish(msg)
        self.t += self.dt
        self.get_logger().info('Expanding Spiral')

def main(args=None):
    rclpy.init(args=args)
    node = TurtleMover()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
