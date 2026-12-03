#include <cstdint>
#include <cstdlib>
#include <iostream>

// #define NOIP_DEBUG


uint64_t A[524288];
int64_t X[524288];

int main()
{
#ifndef NOIP_DEBUG 
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#endif

	uint64_t C, T, N, Q;
	uint64_t B;
	int64_t Y, R, Time;
	uint64_t LowerIndex, UpperIndex, MiddleIndex;
	bool Direction, HasDefeated;
	std::cin >> C >> T;

	switch (C)
	{
	default:
		for (uint64_t K = 0; K < T; ++K)
		{
			std::cin >> N >> Q;
			for (uint64_t I = 0; I < N; ++I)
			{
				std::cin >> A[I];
			}
			for (uint64_t I = 0; I < N; ++I)
			{
				std::cin >> X[I];
			}
			
			for (uint64_t J = 0; J < Q; ++J)
			{
				std::cin >> B >> Y >> R;
				Direction = false;
				HasDefeated = false;
				
				if (Y < X[0])
				{
					for (UpperIndex = 0; UpperIndex < N; ++UpperIndex)
					{
						if ((B < A[UpperIndex]) || (X[UpperIndex] - Y > R))
						{
							break;
						}
						B += A[UpperIndex];
					}
					
					std::cout << B << ' ';
				}
				else if (Y > X[N - 1])
				{
					std::cout << B << ' ';
				}
				else
				{
					LowerIndex = 0;
					UpperIndex = N - 1;
					while (UpperIndex - LowerIndex > 1)
					{
						MiddleIndex = (LowerIndex + UpperIndex) / 2;
						if (X[MiddleIndex] < Y)
						{
							LowerIndex = MiddleIndex;
						}
						else
						{
							UpperIndex = MiddleIndex;
						}
					}

					while (true)
					{
						if (Direction)
						{
							Time = Y - X[LowerIndex];
							if (Time > R)
							{
								break;
							}
							R -= Time;
							Y = X[LowerIndex];

							if (B < A[LowerIndex])
							{
								if (HasDefeated)
								{
									break;
								}
								Direction = false;
								HasDefeated = true;
								continue;
							}
							else
							{
								HasDefeated = false;
								B += A[LowerIndex];

								if (LowerIndex == 0)
								{
									break;
								}
								--LowerIndex;
							}
						}
						else
						{
							Time = X[UpperIndex] - Y;
							if (Time > R)
							{
								break;
							}
							R -= Time;
							Y = X[UpperIndex];
							
							if (B < A[UpperIndex])
							{
								if (HasDefeated)
								{
									break;
								}
								Direction = true;
								HasDefeated = true;
								continue;
							}
							else
							{
								HasDefeated = false;
								B += A[UpperIndex];

								++UpperIndex;
								if (UpperIndex == N)
								{
									break;
								}
							}
						}
					}

					std::cout << B << ' ';
				}
			}
			std::cout << '\n';
		}
	}

#ifndef NOIP_DEBUG
	fclose(stdin);
	fclose(stdout);
#endif

	return 0;
}

