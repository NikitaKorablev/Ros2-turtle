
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
        msg.linear.x = 2.0
        msg.angular.z = 1.2 * math.sin(0.5 * self.t)

        self.pub.publish(msg)

        self.t = (self.t + self.dt) % (2 * math.pi * 4)
        self.get_logger().info('Moving turtle!')

def main(args=None):
    rclpy.init(args=args)
    node = TurtleMover()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
