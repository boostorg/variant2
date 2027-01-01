// Copyright 2021, 2027 Peter Dimov
// Distributed under the Boost Software License, Version 1.0.
// https://www.boost.org/LICENSE_1_0.txt

#include <boost/variant2/variant.hpp>
#include <boost/core/lightweight_test.hpp>
#include <boost/config.hpp>
#include <boost/config/pragma_message.hpp>
#include <string>

#if !defined(BOOST_NO_CXX20_HDR_FORMAT)
# include <format>
#endif

#if defined(BOOST_NO_CXX20_HDR_FORMAT)

BOOST_PRAGMA_MESSAGE( "Test skipped because BOOST_NO_CXX20_HDR_FORMAT is defined" )
int main() {}

#else

using namespace boost::variant2;

int main()
{
    {
        BOOST_TEST_EQ( std::format( "{}", monostate() ), "monostate" );
        BOOST_TEST_EQ( std::format( "{:_^12}", monostate() ), "_monostate__" );
    }

    {
        variant<monostate, int, float, std::string> v;

        BOOST_TEST_EQ( std::format( "{}", v ), std::format( "{}", monostate() ) );
        BOOST_TEST_EQ( std::format( "{:_^12}", v ), std::format( "{:_^12}", monostate() ) );

        v = 1;
        BOOST_TEST_EQ( std::format( "{}", v ), std::format( "{}", 1 ) );
        BOOST_TEST_EQ( std::format( "{:_^12}", v ), std::format( "{:_^12}", 1 ) );

        v = 3.14f;
        BOOST_TEST_EQ( std::format( "{}", v ), std::format( "{}", 3.14f ) );
        BOOST_TEST_EQ( std::format( "{:_^12}", v ), std::format( "{:_^12}", 3.14f ) );

        v = "test";
        BOOST_TEST_EQ( std::format( "{}", v ), std::format( "{}", "test" ) );
        BOOST_TEST_EQ( std::format( "{:_^12}", v ), std::format( "{:_^12}", "test" ) );
    }

    return boost::report_errors();
}

#endif // defined(BOOST_NO_CXX20_HDR_FORMAT)
