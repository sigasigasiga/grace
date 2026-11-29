export module grace.meta:string_literal;

import std;

export namespace grace::meta {

template<std::size_t N>
struct [[nodiscard]] string_literal
{
public:
    static_assert(N > 0);
    static constexpr std::size_t size = N - 1;

public:
    constexpr string_literal() = default;

    constexpr string_literal(char const (&str)[N]) {
        std::ranges::copy(str, std::ranges::begin(data));
    }

public:
    [[nodiscard]] constexpr std::string_view as_view() const noexcept { return std::string_view(data, size); }
    [[nodiscard]] constexpr operator std::string_view() const noexcept { return as_view(); }

public:
    char data[N] = {};
};

} // namespace grace::meta
