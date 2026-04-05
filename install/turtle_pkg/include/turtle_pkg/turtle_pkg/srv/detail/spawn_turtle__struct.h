// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from turtle_pkg:srv/SpawnTurtle.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "turtle_pkg/srv/spawn_turtle.h"


#ifndef TURTLE_PKG__SRV__DETAIL__SPAWN_TURTLE__STRUCT_H_
#define TURTLE_PKG__SRV__DETAIL__SPAWN_TURTLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'turtle_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SpawnTurtle in the package turtle_pkg.
typedef struct turtle_pkg__srv__SpawnTurtle_Request
{
  rosidl_runtime_c__String turtle_name;
  double x;
  double y;
} turtle_pkg__srv__SpawnTurtle_Request;

// Struct for a sequence of turtle_pkg__srv__SpawnTurtle_Request.
typedef struct turtle_pkg__srv__SpawnTurtle_Request__Sequence
{
  turtle_pkg__srv__SpawnTurtle_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} turtle_pkg__srv__SpawnTurtle_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SpawnTurtle in the package turtle_pkg.
typedef struct turtle_pkg__srv__SpawnTurtle_Response
{
  bool success;
  rosidl_runtime_c__String message;
} turtle_pkg__srv__SpawnTurtle_Response;

// Struct for a sequence of turtle_pkg__srv__SpawnTurtle_Response.
typedef struct turtle_pkg__srv__SpawnTurtle_Response__Sequence
{
  turtle_pkg__srv__SpawnTurtle_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} turtle_pkg__srv__SpawnTurtle_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  turtle_pkg__srv__SpawnTurtle_Event__request__MAX_SIZE = 1
};
// response
enum
{
  turtle_pkg__srv__SpawnTurtle_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SpawnTurtle in the package turtle_pkg.
typedef struct turtle_pkg__srv__SpawnTurtle_Event
{
  service_msgs__msg__ServiceEventInfo info;
  turtle_pkg__srv__SpawnTurtle_Request__Sequence request;
  turtle_pkg__srv__SpawnTurtle_Response__Sequence response;
} turtle_pkg__srv__SpawnTurtle_Event;

// Struct for a sequence of turtle_pkg__srv__SpawnTurtle_Event.
typedef struct turtle_pkg__srv__SpawnTurtle_Event__Sequence
{
  turtle_pkg__srv__SpawnTurtle_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} turtle_pkg__srv__SpawnTurtle_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TURTLE_PKG__SRV__DETAIL__SPAWN_TURTLE__STRUCT_H_
