# Boost.Variant2

This repository contains a never-valueless, strong guarantee, C++11/14/17
implementation of [std::variant](http://en.cppreference.com/w/cpp/utility/variant).
See [the documentation](https://www.boost.org/libs/variant2)
for more information.

Unlike C++17's `std::variant`, Variant2 always holds a valid alternative and
provides the strong exception safety guarantee for assignment and `emplace`.
It uses double storage when needed.

Unlike Boost.Variant, its interface follows `std::variant` (for example,
`visit` instead of `apply_visitor`). It does not directly support recursive
variants. The variant itself never allocates storage on the heap.

The library is part of Boost, starting from release 1.71. It depends on
Boost.Mp11, Boost.Config, and Boost.Assert.

Supported compilers:

* g++ 4.8 or later with `-std=c++11` or above
* clang++ 3.9 or later with `-std=c++11` or above
* Visual Studio 2015 or later

Tested on [Github Actions](https://github.com/boostorg/variant2/actions) and
[Appveyor](https://ci.appveyor.com/project/pdimov/variant2-fkab9).
