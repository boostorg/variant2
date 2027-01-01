// Copyright 2026, 2027 Peter Dimov
// Distributed under the Boost Software License, Version 1.0.
// https://www.boost.org/LICENSE_1_0.txt

#include <boost/variant2/variant.hpp>
#include <boost/config.hpp>
#include <boost/config/pragma_message.hpp>
#include <string>

#if !defined(BOOST_NO_CXX20_HDR_FORMAT)
# include <format>
#endif

#if defined(BOOST_NO_CXX20_HDR_FORMAT)

BOOST_PRAGMA_MESSAGE( "Test skipped because BOOST_NO_CXX20_HDR_FORMAT is defined" )

#elif !( defined(__cpp_lib_format_ranges) && __cpp_lib_format_ranges >= 202207L )

BOOST_PRAGMA_MESSAGE( "Test skipped, because __cpp_lib_format_ranges is not >= 202207L" )

#else

using namespace boost::variant2;

static_assert( std::formattable<monostate, char> );
static_assert( std::formattable<variant<monostate, int, float, std::string>, char> );
static_assert( std::formattable<variant<int, int, int>, char> );

#endif // __cpp_lib_format_ranges
