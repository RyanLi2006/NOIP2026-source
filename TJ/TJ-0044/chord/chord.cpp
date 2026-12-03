#include<bits/stdc++.h>
using namespace std;

long long a , b , cha , idx , ans;
long long num[10005];
long long t[10005];
long long zhi[1000005];

long long get(long long sum){
	if(b % sum == 0){
		return 0;
	}
	long long che = b / sum + 1;
	return sum * che - b;
}

void xuan(long long x , long long sum){
	if(x == idx + 1){
		if(sum == 1) return;
		long long need = get(sum);
		ans = min(ans , (a+need)*(b+need)/sum);
		return;
	}
	
	long long now = 1;
	for(long long i = 0;i <= t[x];i++){
		xuan(x+1 , sum*now);
		now = now * num[x];
	}
	return;
}

int main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	long long c , tim;
	cin >> c >> tim;
	
	zhi[1] = 1;
	for(long long i = 2;i <= 1000000;i++){
		if(zhi[i] == 0){
			for(long long j = 2;j*i <= 1000000;j++){
				zhi[i*j] = 1;
			}
		}
	}
	
	for(long long hjm = 1;hjm <= tim;hjm++){
		memset(num , 0 , sizeof(num));
		memset(t , 0 , sizeof(t));
		
		cin >> a >> b;
		
		if(a < b){
			swap(a , b);
		}
		
		cha = a - b;
		idx = 0;
		for(long long i = 2;i <= sqrt(cha)+1;i++){
			if(!zhi[i] && cha % i == 0){
				idx++;
				while(cha % i == 0){
					cha = cha / i;
					num[idx] = i;
					t[idx]++;
				}
			}
		}
		if(cha != 0){
			idx++;
			num[idx] = cha;
			t[idx]++;
		}
		
		ans = a*b/__gcd(a , b);
		xuan(1 , 1);
		cout<<ans<<endl;
	}
	
	return 0;
}
