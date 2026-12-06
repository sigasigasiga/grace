export module grace.utility:ignore;

namespace grace::utility {

export class [[nodiscard]] ignore_t
{
public:
    constexpr ignore_t const &operator=(auto &&) const noexcept { return *this; }
    constexpr void operator()(auto &&...) const noexcept {}
};

export constexpr ignore_t ignore;

} // namespace grace::utility
