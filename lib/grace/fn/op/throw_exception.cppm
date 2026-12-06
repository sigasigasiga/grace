export module grace.fn.op:throw_exception;

import std;

namespace grace::fn::op {

export class [[nodiscard]] throw_exception
{
public:
    template<typename T>
    [[noreturn]] static constexpr void operator()(T &&value)
    {
        throw std::forward<T>(value);
    }
};

} // namespace grace::fn::op
