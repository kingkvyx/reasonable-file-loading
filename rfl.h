/*
MIT NON-AI License

Copyright (c) 2026, kingkvyx

Permission is hereby granted, free of charge, to any person obtaining a copy of the software and associated documentation files (the "Software"),
to deal in the Software without restriction, including without limitation the rights to use, copy, modify, merge, publish, distribute, sublicense,
and/or sell copies of the Software, and to permit persons to whom the Software is furnished to do so, subject to the following conditions.

The above copyright notice and this permission notice shall be included in all copies or substantial portions of the Software.

In addition, the following restrictions apply:

1. The Software and any modifications made to it may not be used for the purpose of training or improving machine learning algorithms,
including but not limited to artificial intelligence, natural language processing, or data mining. This condition applies to any derivatives,
modifications, or updates based on the Software code. Any usage of the Software in an AI-training dataset is considered a breach of this License.

2. The Software may not be included in any dataset used for training or improving machine learning algorithms,
including but not limited to artificial intelligence, natural language processing, or data mining.

3. Any person or organization found to be in violation of these restrictions will be subject to legal action and may be held liable
for any damages resulting from such use.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
*/

#ifndef RFL_H_
#define RFL_H_

#include <stdlib.h>

size_t Rfl_load_file(char* file_name, char** p_return_value_destination);
size_t Rfl_load_file_into_preallocated_memory(char* file_name, char* memory);
size_t Rfl_get_file_contents_length(char* file_name);

#endif /* RFL_H_ */

#ifdef RFL_IMPLEMENTATION

/*
    TODO:
    consider flipping around file_name with other parameters
    consider renaming p_return_value_destination
*/

#include <stdio.h>

size_t Rfl_load_file(char* file_name, char** p_return_value_destination) {
    char* file_contents_array;
    size_t file_contents_len;

    FILE* p_file = fopen(file_name, "rb"); /* read, binary */
    if (p_file == 0) {
        *p_return_value_destination = 0;
        return 0;
    }

    /* find length */
    fseek(p_file, 0, SEEK_END);
    file_contents_len = ftell(p_file);

    /* allocate memory */
    file_contents_array = malloc(file_contents_len + 1);
    /* null-terminate the array */
    file_contents_array[file_contents_len] = 0;

    /* load into memory */
    fseek(p_file, 0, SEEK_SET);
    fread(file_contents_array, sizeof (char), file_contents_len, p_file);

    fclose(p_file);

    *p_return_value_destination = file_contents_array;
    return file_contents_len;
}

size_t Rfl_load_file_into_preallocated_memory(char* file_name, char* memory) {
    size_t file_contents_len;

    FILE* p_file = fopen(file_name, "rb"); /* read, binary */
    if (p_file == 0) {
        return 0;
    }

    /* find length */
    fseek(p_file, 0, SEEK_END);
    file_contents_len = ftell(p_file);

    /* load into memory */
    fseek(p_file, 0, SEEK_SET);
    fread(memory, sizeof (char), file_contents_len, p_file);

    fclose(p_file);

    return file_contents_len;
}

size_t Rfl_get_file_contents_length(char* file_name) {
    size_t file_contents_len;

    FILE* p_file = fopen(file_name, "rb"); /* read, binary */
    if (p_file == 0) {
        return 0;
    }

    /* find length */
    fseek(p_file, 0, SEEK_END);
    file_contents_len = ftell(p_file);

    fclose(p_file);

    return file_contents_len;
}

#endif /* RFL_IMPLEMENTATION */
