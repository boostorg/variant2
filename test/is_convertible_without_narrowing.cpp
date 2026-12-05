// Copyright 2026 Peter Dimov
// Distributed under the Boost Software License, Version 1.0.
// https://www.boost.org/LICENSE_1_0.txt

#include <boost/variant2/variant.hpp>
#include <boost/core/lightweight_test_trait.hpp>
#include <boost/config.hpp>
#include <boost/config/pragma_message.hpp>

#if defined(BOOST_GCC) && BOOST_GCC < 50000

BOOST_PRAGMA_MESSAGE( "Test skipped because BOOST_GCC < 50000" )
int main() {}

#else

int main()
{
    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_convertible_without_narrowing<char, int>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<int, char>));

    BOOST_TEST_TRAIT_TRUE((boost::variant2::detail::is_convertible_without_narrowing<bool, int>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<int, bool>));

    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<float, int>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<int, float>));

    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<double, int>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<int, double>));

    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<double, bool>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<bool, double>));

    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<bool, char const*>));
    BOOST_TEST_TRAIT_FALSE((boost::variant2::detail::is_convertible_without_narrowing<char const*, bool>));

    return boost::report_errors();
}

#endif
