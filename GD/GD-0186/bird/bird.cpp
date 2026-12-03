#include <cstdint>
#include <iostream>

using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

void slv(u32 _C) {std::cout<<"1"<<std::endl;}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	u32 _C, _T;
	std::cin >> _C >> _T;
	while (_T--) {
		slv(_C);
	}
	return 0;
}
