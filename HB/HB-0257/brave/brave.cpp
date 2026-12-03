#include <iostream>

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int c, t;
	std::cin >> c >> t;

	while (t--)
	{
		int n, q;
		std::cin >> n >> q;

		std::pair<int, int>* all = new std::pair<int, int>[n];
		for (int i = 0; i < n; i++)
		{
			std::cin >> all[i].first;
		}
		for (int i = 0; i < n; i++)
		{
			std::cin >> all[i].second;
		}

		while (q--)
		{
			long long atk, loc, time;
			std::cin >> atk >> loc >> time;

			bool status = true;
			int m3loc_behind = -1, m3loc_front = n;
			for (int i = 0; i < n; i++)
			{
				if (all[i].second > loc)
				{
					m3loc_front = i;
					break;
				}
			}
			for (int i = n - 1; i >= 0; i--)
			{
				if (all[i].second < loc)
				{
					m3loc_behind = i;
					break;
				}
			}

			bool failed_front = false, failed_behind = false;
			while (time)
			{
				if (status)
				{
					if (m3loc_front >= n)
						break;
					else
					{
						time -= all[m3loc_front].second - loc;
						loc = all[m3loc_front].second;
					}
				}
				else
				{
					if (m3loc_behind < 0)
						break;
					else
					{
						time -= loc - all[m3loc_behind].second;
						loc = all[m3loc_behind].second;
					}
				}

				if (time < 0)
					break;

				if (status)
				{
					if (atk >= all[m3loc_front].first)
					{
						atk += all[m3loc_front].first;
						m3loc_front++;
						failed_front = failed_behind = false;
					}
					else
					{
						status = !status;
						failed_front = true;
					}
				}
				else if (!status)
				{
					if (atk >= all[m3loc_behind].first)
					{
						atk += all[m3loc_behind].first;
						m3loc_behind--;
						failed_front = failed_behind = false;
					}
					else
					{
						status = !status;
						failed_behind = true;
					}
				}

				if (failed_front && failed_behind)
				{
					break;
				}
			}
			std::cout << atk << ' ';
		}
		std::cout << std::endl;
	}

	return 0;
}
