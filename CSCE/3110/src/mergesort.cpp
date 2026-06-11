/* ************************************************************************* *
 *                                                                           *
 * Copyright (c) 2015, Ryan Porterfild                                       *
 * All rights reserved.                                                      *
 *                                                                           *
 * Redistribution and use in source and binary forms, with or without        *
 * modification, are permitted provided that the following conditions        *
 * are met:                                                                  *
 *                                                                           *
 *     1. Redistributions of source code must retain the above copyright     *
 *     notice, this list of conditions and the following disclaimer.         *
 *                                                                           *
 *     2. Redistributions in binary form must reproduce the above copyright  *
 *     notice, this list of conditions and the following disclaimer in the   *
 *     documentation and/or other materials provided with the distribution.  *
 *                                                                           *
 *     3. Neither the name of the copyright holder nor the names of its      *
 *     contributors may be used to endorse or promote products derived from  *
 *     this software without specific prior written permission.              *
 *                                                                           *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS   *
 * IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED     *
 * TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A           *
 * PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT        *
 * HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,    *
 * SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED  *
 * TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR    *
 * PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF    *
 * LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING      *
 * NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS        *
 * SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.              *
 *                                                                           *
 * ************************************************************************* */

#include <cstdlib>
#include <cstdio>
#include <ctime>
#include <fstream>
#include <iostream>
#include <istream>
#include <memory>

#define LENGTH  500000


static void Merge(int* a, size_t begin, int* b, size_t end, int* sorted);
static void MergeSort(int* a, size_t end);
static void ReadInput(std::istream& stream, int* a, size_t len);


int main(int argc, const char** argv) {
    int array[LENGTH];
    clock_t time;
    if (argc > 1) {
    	std::ifstream stream(argv[1]);
    	ReadInput(stream, array, LENGTH);
    } else
    	ReadInput(std::cin, array, LENGTH);

    time = clock();
    MergeSort(array, LENGTH);
    time = clock() - time;

    std::printf("MergeSort: %zu clicks - %f seconds\n", time,
    		((float) time) / CLOCKS_PER_SEC);
    return EXIT_SUCCESS;
}


static void Merge(int* a, size_t middle, int* b, size_t end, int* sorted) {
    int left = 0, right = middle;
    for (size_t i = 0; i < end; ++i) {
        if (left < middle && (right >= end || a[left] < b[right])) {
            sorted[i] = a[left];
            ++left;
        } else {
            sorted[i] = b[right];
            ++right;
        }
    }
}


static void MergeSort(int* a, size_t end) {
    if (end < 1)  // Assume the list is sorted if only 1 element
        return;
    size_t middle = end / 2;
    int sort[end];
    int* b = &a[middle];
    MergeSort(a, middle);
    MergeSort(b, end);
    Merge(a, middle, b, end, sort);
    memcpy(a, sort, end * sizeof(int));
}


static void ReadInput(std::istream& stream, int* a, size_t len) {
    for (size_t i = 0; i < len; ++i) {
        int input;
        stream >> input;
        a[i] = input;
    }
}

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
