export module grace.iterator:rerase;

import std;

template<typename It, typename Container>
concept iter_for_container =
    std::same_as<It, typename Container::iterator> ||
    std::same_as<It, typename Container::const_iterator>
;

namespace grace::iterator {

export template<typename Container, iter_for_container<Container> It>
[[nodiscard]] constexpr auto rerase(
    Container &container,
    std::reverse_iterator<It> rit
)
    noexcept(noexcept(std::make_reverse_iterator(container.erase((++rit).base()))))
    -> decltype(std::make_reverse_iterator(container.erase((++rit).base())))
{
    return std::make_reverse_iterator(container.erase((++rit).base()));
}

export template<typename Container, iter_for_container<Container> It>
[[nodiscard]] constexpr auto rerase(
    Container &container,
    std::reverse_iterator<It> rbegin,
    std::reverse_iterator<It> rend
)
    noexcept(noexcept(std::make_reverse_iterator(container.erase(rend.base(), rbegin.base()))))
    -> decltype(std::make_reverse_iterator(container.erase(rend.base(), rbegin.base())))
{
    return std::make_reverse_iterator(container.erase(rend.base(), rbegin.base()));
}

} // namespace grace::iterator
