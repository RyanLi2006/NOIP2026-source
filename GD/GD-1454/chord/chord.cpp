//chord

#include <stdio.h>
#include <math.h>

unsigned long long gcd(unsigned long long a, unsigned long long b) {
	if(b == 0) return a;
	return gcd(b, a % b);
}

unsigned long long lcm(unsigned long long a, unsigned long long b) {
	if(a > b) {
		unsigned long long t = a;
		a = b;
		b = t;
	}
	unsigned long long res = a * b / gcd(a, b);
	//printf("lcm(%llu, %llu) = %llu, Is it correct?\n", a, b, res);
	return res;
}

unsigned long long Min(unsigned long long a, unsigned long long b) {
	return (a < b) ? a : b;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d %d", &c, &t);
	while(t--) {
		unsigned long long a, b;
		scanf("%llu %llu", &a, &b);
		if(a > b) {
			unsigned long long t = b;
			b = a;
			a = t;
		}
		double lg10 = log10(b - a), lg10_a = log10(a), lg10_b = log10(b);
		if(a == b) {
			printf("%llu\n", a);
		}
		else if(b % a == 0) {
			printf("%llu\n", b);
		}
		else if(b - a == 1) {
			while(a % 10 == 0 && a > 0) {
				a /= 10;
			}
			printf("%llu\n", a * b);
		}
		else if((int)lg10 == lg10 && ((int)lg10_a == lg10_a || (int)lg10_b == lg10_b)) {
			if(lg10_a - (int)lg10_a > lg10_b - (int)lg10_b) {
				while(a % 10 == 0 && a > 0) {
					a /= 10;
				}
			}
			else {
				while(b % 10 == 0 && b > 0) {
					b /= 10;
				}
			}
			printf("%llu\n", a * b);
		}
		else {
			unsigned long long diff = b - a;
			
			unsigned long long i = 1;
			unsigned long long mn_offset = (1ULL << 63), mn_delay = (1ULL << 63);
			while(i * i <= diff) {
				if(diff % i == 0) {
					unsigned long long off_a = (diff / i) - a % (diff / i);
					unsigned long long off_b = (diff / i) - b % (diff / i);
					if(off_a == off_b) {
						unsigned long long cur_lcm = lcm(a + off_a, b + off_b);
						if(cur_lcm < mn_delay) {
							mn_delay = cur_lcm;
							mn_offset = off_a;
						}
						//mn_offset = Min(mn_offset, off_a);
					}
				}
				i += 1;
			}
			printf("%lld\n", mn_delay);
		}
		/*else {
			unsigned long long diff = b - a;
			
			unsigned long long i = 1;
			unsigned long long mn_offset = (1ULL << 63), mn_delay = (1ULL << 63);
			while(i * i <= diff) {
				if(diff % i == 0) {
					unsigned long long off_a = (diff / i) - a % (diff / i);
					unsigned long long off_b = (diff / i) - b % (diff / i);
					if(off_a == off_b) {
						unsigned long long cur_lcm = lcm(a + off_a, b + off_b);
						if(cur_lcm < mn_delay) {
							mn_delay = cur_lcm;
							mn_offset = off_a;
						}
						//mn_offset = Min(mn_offset, off_a);
					}
				}
				i += 1;
			}
			printf("%lld\n", mn_delay);
			continue;
			
			unsigned long long offset_a = diff - (a % diff), offset_b = diff - (b % diff);
			unsigned long long offset_lcm = lcm(offset_a, offset_b);
			//printf("lcm(%llu, %llu) = %llu, Is it correct?\n", offset_a, offset_b, offset_lcm);
			if((b + offset_lcm) % (a + offset_lcm) == 0 && 0) {
				printf("%llu\n", b + offset_lcm);
			}
			else {
				unsigned long long mn = (1ULL << 63), d = 2;
				while(d <= 1000) {
					if(b >= d * a) {
						unsigned long long x = (b - d * a) / (d - 1);
						if((b + x) % (a + x) == 0) {
							//printf("%llu -> d = %llu, x = %llu\n", b + x, d, x);
							mn = Min(b + x, mn);
							if(x <= a) break;
							//break;
						}
					}
					d += 1;
				}
				if(mn == (1ULL << 63) && (int)lg10 == lg10) {
					while(a % 10 == 0 && a > 0) {
						a /= 10;
					}
					printf("%llu\n", a * b);
				}
				else printf("%llu\n", mn);
			}
			/*unsigned long long mn = (1ULL << 63), d = 2;
			while(d <= 1000) {
				if(b >= d * a) {
					unsigned long long x = (b - d * a) / (d - 1);
					if((b + x) % (a + x) == 0) {
						//printf("%llu -> d = %llu, x = %llu\n", b + x, d, x);
						mn = Min(b + x, mn);
						if(x <= a) break;
						//break;
					}
				}
				d += 1;
			}
			if(mn == (1ULL << 63) && (int)lg10 == lg10) {
				while(a % 10 == 0 && a > 0) {
					a /= 10;
				}
				printf("%lld\n", a * b);
			}
			else printf("%llu\n", mn);
		}*/
		//da + dx = cx + cb
		//x = (b - da) / (d - 1)
		//x = b - 2a;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
