## how-to  
you need to define `RFL_IMPLEMENTATION` in one of your source files before you include the library.  
```C
#define RFL_IMPLEMENTATION
#include "rfl.h"
```


## functions
```C
size_t Rfl_load_file(char* file_name, char** p_returned_string_destination);
size_t Rfl_load_file_into_preallocated_memory(char* file_name, char* memory);
size_t Rfl_get_file_contents_length(char* file_name);
```
