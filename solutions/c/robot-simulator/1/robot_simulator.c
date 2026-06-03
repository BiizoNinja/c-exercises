#include "robot_simulator.h"
robot_status_t robot_create(robot_direction_t direction, int x, int y)
{
    robot_status_t new_robot;
    robot_position_t new_robot_pos;
    new_robot_pos.x = x;
    new_robot_pos.y = y;
    
    new_robot.direction = direction;
    new_robot.position = new_robot_pos;
    return new_robot; 
}

void robot_move(robot_status_t *robot, const char *commands) 
{ 
    for(int i = 0; commands[i] != '\0'; i++)
    {
        switch(commands[i]) {
            case 'R':
                robot->direction = (robot->direction + 1) % DIRECTION_MAX;
                break;
            case 'L':
                robot->direction = (robot->direction + DIRECTION_MAX - 1) % DIRECTION_MAX;
                break;
            case 'A':
                if(robot->direction == DIRECTION_NORTH) robot->position.y += 1;
                else if(robot->direction == DIRECTION_SOUTH)  robot->position.y -= 1;
                else if(robot->direction == DIRECTION_EAST)  robot->position.x += 1;
                else if(robot->direction == DIRECTION_WEST)  robot->position.x -= 1;
                break;
            default:
                break;
        }
    }
}