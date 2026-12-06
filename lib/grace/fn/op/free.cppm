export module grace.fn.op:free;

import std;

namespace grace::fn::op {

export class free
{
public:
    static void operator()(void *ptr) noexcept { std::free(ptr); }
};

} // namespace grace::fn::op
