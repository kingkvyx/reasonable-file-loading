## how-to  
you need to define `TIME_FUNCTION_IMPLEMENTATION` in one of your source files before you include the library.  
```C
#define RFL_IMPLEMENTATION
#include "rfl.h"
```


functions  
```C
size_t Rfl_load_file(char* file_name, char** p_return_value_destination);
size_t Rfl_load_file_into_preallocated_memory(char* file_name, char* memory);
size_t Rfl_get_file_contents_length(char* file_name);
```
