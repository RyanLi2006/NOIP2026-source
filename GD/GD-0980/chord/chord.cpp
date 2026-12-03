#include <cstdint>
#include <iostream>

// #define NOIP_DEBUG


inline uint64_t GCD(uint64_t A, uint64_t B)
{
	while (true)
	{
		if (B == 0) return A;
		A %= B;
		if (A == 0) return B;
		B %= A;
	}
}

inline uint64_t LCM(uint64_t A, uint64_t B)
{
	return A * B / GCD(A, B);
}

int main()
{
#ifndef NOIP_DEBUG 
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
#endif

	uint64_t C, T, A, B, X, Delta;
	std::cin >> C >> T;
	
	switch (C)
	{
	case 16:
	case 17:
	case 18:
		for (uint64_t K = 0; K < T; ++K)
		{
			std::cin >> A >> B;
			if (A < B)
			{
				A ^= B ^= A ^= B;
			}
			else if (A == B)
			{
				std::cout << A << "\n";
				continue;
			}
			Delta = A - B;

			if (B >= Delta)
			{
				if (B % Delta != 0)
				{
					X = Delta - B % Delta;
				}
				else
				{
					X = 0;
				}

				std::cout << LCM(A + X, B + X) << "\n";
			}
			else
			{
				if (B != 1)
				{
					// X = Delta - B;
					// std::cout << LCM(A + X, B + X) << "\n";
					
					std::cout << Delta * 2 << "\n";
				}
				else
				{
					std::cout << LCM (A, B);
				}
			}
		}
		break;
	default:
		for (uint64_t K = 0; K < T; ++K)
		{
			std::cin >> A >> B;
			if (A < B)
			{
				A ^= B ^= A ^= B;
			}
			else if (A == B)
			{
				std::cout << A << "\n";
				continue;
			}
			Delta = A - B;
			
			if (B >= Delta)
			{
				if (B % Delta != 0)
				{
					X = Delta - B % Delta;
				}
				else
				{
					X = 0;
				}

				std::cout << LCM(A + X, B + X) << "\n";
			}
			else
			{
				X = 0;
				while (Delta % (B + X) != 0)
				{
					++X;
				}

				std::cout << (A + X) << "\n";
			}
		}
	}

#ifndef NOIP_DEBUG
	fclose(stdin);
	fclose(stdout);
#endif

	return 0;
}

