// Copyright 2017, 2026 Peter Dimov.
// Distributed under the Boost Software License, Version 1.0.
// https://www.boost.org/LICENSE_1_0.txt

#include <boost/variant2/variant.hpp>
#include <boost/core/lightweight_test.hpp>
#include <boost/config.hpp>
#include <boost/config/pragma_message.hpp>
#include <string>

#if defined(BOOST_GCC) && BOOST_GCC < 50000

BOOST_PRAGMA_MESSAGE( "Test skipped because BOOST_GCC < 50000" )
int main() {}

#else

using namespace boost::variant2;

int main()
{
    {
        variant<bool> v( true );
        BOOST_TEST_EQ( v.index(), 0 ) && BOOST_TEST_EQ( get<0>(v), true );
    }

    {
        variant<bool const> v( true );
        BOOST_TEST_EQ( v.index(), 0 ) && BOOST_TEST_EQ( get<0>(v), true );
    }

    {
        variant<int, float> v( 1 );
        BOOST_TEST_EQ( v.index(), 0 ) && BOOST_TEST_EQ( get<0>(v), 1 );
    }

    {
        variant<int, float> v( 3.25f );
        BOOST_TEST_EQ( v.index(), 1 ) && BOOST_TEST_EQ( get<1>(v), 3.25f );
    }

    {
        variant<long, float> v( 1 );
        BOOST_TEST_EQ( v.index(), 0 ) && BOOST_TEST_EQ( get<0>(v), 1 );
    }

    {
        variant<long, float> v( 3.25f );
        BOOST_TEST_EQ( v.index(), 1 ) && BOOST_TEST_EQ( get<1>(v), 3.25f );
    }

    {
        variant<bool, int, float, std::string> v( true );
        BOOST_TEST_EQ( v.index(), 0 ) && BOOST_TEST_EQ( get<0>(v), true );
    }

    {
        variant<bool, int, float, std::string> v( 1 );
        BOOST_TEST_EQ( v.index(), 1 ) && BOOST_TEST_EQ( get<1>(v), 1 );
    }

    {
        variant<bool, int, float, std::string> v( 'a' );
        BOOST_TEST_EQ( v.index(), 1 ) && BOOST_TEST_EQ( get<1>(v), 'a' );
    }

    {
        variant<bool, int, float, std::string> v( 3.25f );
        BOOST_TEST_EQ( v.index(), 2 ) && BOOST_TEST_EQ( get<2>(v), 3.25f );
    }

    {
        variant<bool, int, float, std::string> v( "text" );
        BOOST_TEST_EQ( v.index(), 3 ) && BOOST_TEST_EQ( get<3>(v), std::string("text") );
    }

    return boost::report_errors();
}

#endif
