# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\examenpractic_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\examenpractic_autogen.dir\\ParseCache.txt"
  "examenpractic_autogen"
  )
endif()
