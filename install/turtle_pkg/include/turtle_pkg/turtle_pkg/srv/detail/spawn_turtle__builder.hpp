// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from turtle_pkg:srv/SpawnTurtle.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "turtle_pkg/srv/spawn_turtle.hpp"


#ifndef TURTLE_PKG__SRV__DETAIL__SPAWN_TURTLE__BUILDER_HPP_
#define TURTLE_PKG__SRV__DETAIL__SPAWN_TURTLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "turtle_pkg/srv/detail/spawn_turtle__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace turtle_pkg
{

namespace srv
{

namespace builder
{

class Init_SpawnTurtle_Request_y
{
public:
  explicit Init_SpawnTurtle_Request_y(::turtle_pkg::srv::SpawnTurtle_Request & msg)
  : msg_(msg)
  {}
  ::turtle_pkg::srv::SpawnTurtle_Request y(::turtle_pkg::srv::SpawnTurtle_Request::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Request msg_;
};

class Init_SpawnTurtle_Request_x
{
public:
  explicit Init_SpawnTurtle_Request_x(::turtle_pkg::srv::SpawnTurtle_Request & msg)
  : msg_(msg)
  {}
  Init_SpawnTurtle_Request_y x(::turtle_pkg::srv::SpawnTurtle_Request::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_SpawnTurtle_Request_y(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Request msg_;
};

class Init_SpawnTurtle_Request_turtle_name
{
public:
  Init_SpawnTurtle_Request_turtle_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpawnTurtle_Request_x turtle_name(::turtle_pkg::srv::SpawnTurtle_Request::_turtle_name_type arg)
  {
    msg_.turtle_name = std::move(arg);
    return Init_SpawnTurtle_Request_x(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::turtle_pkg::srv::SpawnTurtle_Request>()
{
  return turtle_pkg::srv::builder::Init_SpawnTurtle_Request_turtle_name();
}

}  // namespace turtle_pkg


namespace turtle_pkg
{

namespace srv
{

namespace builder
{

class Init_SpawnTurtle_Response_message
{
public:
  explicit Init_SpawnTurtle_Response_message(::turtle_pkg::srv::SpawnTurtle_Response & msg)
  : msg_(msg)
  {}
  ::turtle_pkg::srv::SpawnTurtle_Response message(::turtle_pkg::srv::SpawnTurtle_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Response msg_;
};

class Init_SpawnTurtle_Response_success
{
public:
  Init_SpawnTurtle_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpawnTurtle_Response_message success(::turtle_pkg::srv::SpawnTurtle_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SpawnTurtle_Response_message(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::turtle_pkg::srv::SpawnTurtle_Response>()
{
  return turtle_pkg::srv::builder::Init_SpawnTurtle_Response_success();
}

}  // namespace turtle_pkg


namespace turtle_pkg
{

namespace srv
{

namespace builder
{

class Init_SpawnTurtle_Event_response
{
public:
  explicit Init_SpawnTurtle_Event_response(::turtle_pkg::srv::SpawnTurtle_Event & msg)
  : msg_(msg)
  {}
  ::turtle_pkg::srv::SpawnTurtle_Event response(::turtle_pkg::srv::SpawnTurtle_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Event msg_;
};

class Init_SpawnTurtle_Event_request
{
public:
  explicit Init_SpawnTurtle_Event_request(::turtle_pkg::srv::SpawnTurtle_Event & msg)
  : msg_(msg)
  {}
  Init_SpawnTurtle_Event_response request(::turtle_pkg::srv::SpawnTurtle_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SpawnTurtle_Event_response(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Event msg_;
};

class Init_SpawnTurtle_Event_info
{
public:
  Init_SpawnTurtle_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpawnTurtle_Event_request info(::turtle_pkg::srv::SpawnTurtle_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SpawnTurtle_Event_request(msg_);
  }

private:
  ::turtle_pkg::srv::SpawnTurtle_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::turtle_pkg::srv::SpawnTurtle_Event>()
{
  return turtle_pkg::srv::builder::Init_SpawnTurtle_Event_info();
}

}  // namespace turtle_pkg

#endif  // TURTLE_PKG__SRV__DETAIL__SPAWN_TURTLE__BUILDER_HPP_
