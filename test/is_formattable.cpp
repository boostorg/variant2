// Copyright 2021, 2027 Peter Dimov
// Distributed under the Boost Software License, Version 1.0.
// https://www.boost.org/LICENSE_1_0.txt

#include <boost/variant2/variant.hpp>
#include <boost/core/lightweight_test_trait.hpp>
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

struct X
{
};

int main()
{
    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_formattable<int, char>));
    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_formattable<float, char>));
    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_formattable<std::string, char>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_formattable<void, char>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_formattable<X, char>));

    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_formattable<boost::variant2::monostate, char>));

    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_formattable<boost::variant2::variant<>, char>));

    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_formattable<boost::variant2::variant<int, float, std::string>, char>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_formattable<boost::variant2::variant<int, float, X>, char>));
    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_formattable<boost::variant2::variant<boost::variant2::monostate, int, float>, char>));

    return boost::report_errors();
}

#endif // defined(BOOST_NO_CXX20_HDR_FORMAT)
