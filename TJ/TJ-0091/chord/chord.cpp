#include <iostream>
#include <algorithm>
using namespace std;
int c,t,A,B,d;
int gcd(int a,int b)
{
	if (b == 0) return a;
	if (a < b) return gcd(a , b%a);
	return gcd(b , a%b);
}
int pr[1010];
int primes[168] = {2 , 3 , 5 , 7 , 11 , 13 , 17 , 19 , 23 , 29 , 31 , 37 , 41 , 43 , 47 , 53 , 59 , 61 , 67 , 71 , 73 , 79 , 83 , 89 , 97 , 101 , 103 , 107 , 109 , 113 , 127 , 131 , 137 , 139 , 149 , 151 , 157 , 163 , 167 , 173 , 179 , 181 , 191 , 193 , 197 , 199 , 211 , 223 , 227 , 229 , 233 , 239 , 241 , 251 , 257 , 263 , 269 , 271 , 277 , 281 , 283 , 293 , 307 , 311 , 313 , 317 , 331 , 337 , 347 , 349 , 353 , 359 , 367 , 373 , 379 , 383 , 389 , 397 , 401 , 409 , 419 , 421 , 431 , 433 , 439 , 443 , 449 , 457 , 461 , 463 , 467 , 479 , 487 , 491 , 499 , 503 , 509 , 521 , 523 , 541 , 547 , 557 , 563 , 569 , 571 , 577 , 587 , 593 , 599 , 601 , 607 , 613 , 617 , 619 , 631 , 641 , 643 , 647 , 653 , 659 , 661 , 673 , 677 , 683 , 691 , 701 , 709 , 719 , 727 , 733 , 739 , 743 , 751 , 757 , 761 , 769 , 773 , 787 , 797 , 809 , 811 , 821 , 823 , 827 , 829 , 839 , 853 , 857 , 859 , 863 , 877 , 881 , 883 , 887 , 907 , 911 , 919 , 929 , 937 , 941 , 947 , 953 , 967 , 971 , 977 , 983 , 991 , 997};

long long solve(int a , int b)
{
	long long ret = 1ll * a * b / gcd(a , b);
	int d = b - a;
	if(d <= 1 || a == 1) return ret;
	int r = 2;
	while(r <= d)
	{
		if(d % r) 
		{
			r++;
			continue;
		}
		int delta_k = d / r;
		int k1 = a / r + 1;
		int k2 = k1 + delta_k;
		//cout << "a = " << a << ", b = " << b << ", r = " << r << ", k1 = " << k1 << ", k2 = " << k2 << endl;
		long long nowans = solve(k1 , k2) * r;
		//cout << "a = " << a << ", b = " << b << ", r = " << r << ", k1 = " << k1 << ", k2 = " << k2 << ", nowans = " << nowans << endl;
		ret = min(ret , nowans);
		if(a == A && b == B && d > 1000) break;
		r++;
	}
	return ret;
}

int main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> A >> B;
		if(B < A)
		{
			int tmp = A;
			A = B;
			B = tmp;
		}
		d = B - A;
		if(d == 1)
		{
			cout << 1ll * A * B << endl;
			continue;
		}
		if(c <= 9 || B < 200000)
		{
			long long ans = 4e18;
			for(int x=0;x<=B;x++)
			{
				ans = min(ans , 1ll * (A + x) * (B + x) / gcd(A + x , B + x));
			}
			cout << ans << endl;
			continue;
		}
		if(c <= 18 && c >= 16)
		{
			long long ans = 1ll * A * B;
			int k1 = A / d + 1;
			ans = min(ans , 1ll * k1 * (k1 + 1) * d);
			cout << ans << endl;
			continue;
		}
		cout << solve(A,B) << endl;
	}
	return 0;
}
