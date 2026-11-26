#pragma once

// Standard libraries
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <clocale>
#include <limits>
#include <cstddef>
#include <cctype>
#include <new>

// Core
void core();
void locale();
void menu();

// Input
bool read(char buffer[], std::size_t capacity);
bool parse(const char buffer[], int& value);
bool input(int minimum, int maximum, int& value);

// Array
int array();
int maximum(const int values[], std::size_t size);
std::size_t amount(const int values[], std::size_t size);
void positions(const int values[], std::size_t size, int value);
bool zeros(const int values[], std::size_t size, std::size_t& first, std::size_t& second);
bool product(const int values[], std::size_t first, std::size_t second, long long& result);
bool rearrange(int values[], std::size_t size);
void print(const int values[], std::size_t size);

// Matrix
int matrix();
bool matches(const int values[8][8], std::size_t index);
void compare(const int values[8][8]);
void negatives(const int values[8][8]);
void printmatrix(const int values[8][8]);

// Files
int files();
bool symbol(std::ifstream& file, unsigned int& value);
bool letter(unsigned int value);
unsigned long long count(std::ifstream& file);
