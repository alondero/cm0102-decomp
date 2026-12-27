/* Memory the original reads though nothing has set it. It gets the value that the original usually finds there, which its callers
   left behind (cmre/rig_scenarios/pins-play.json); our functions leave other things there. Only the functions that do this use it. */
#ifndef NEVER_SET_H
#define NEVER_SET_H
#define NEVER_SET(place, value) (place) = (value)
#endif
