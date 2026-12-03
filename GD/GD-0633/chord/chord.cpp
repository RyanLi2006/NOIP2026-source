#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
void slove(int a,int b){
	int cha = a-b;
	int ans = 1e18;
	for(int i = 1;i*i<=cha;i++){//枚举gcd 
		if(cha%i == 0){
			//cout<<i<<endl;
			//求出t1-t2;
			int tmp = cha/i; 
			int t2 = 0;
			///cout<<tmp<<endl<<endl;
			//t1 = t2+tmp;
			//t2要满足 t2*i>=b;
			if(b%i == 0)t2 = b/i;
			else t2 = b/i+1;
			ans = min(ans,(t2*t2+t2*tmp)*i);
			//--------
			int tmp2 = i;//t1-t2 = i gcd = cha/i;
			int t22 = 0;
			if(b%(cha/i) == 0)t22 = b/(cha/i);
			else t22 = b/(cha/i)+1;
			ans = min(ans,(t22*t22+t22*tmp2)*(cha/i));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i = 1;i <= t;i++){
		int a,b;
		cin>>a>>b;
		if(a == b){
			cout<<a<<endl;
			continue;
		}
		if(a < b){
			swap(a,b);
		}
		slove(a,b);
	}	
	return 0; 
} 
