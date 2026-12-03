#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,c,k,a_1,C,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a+1==b){
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(b<=1e5){
			for(int i=1;i<=b;++i){
				if((b+i)%(a+i)==0){
					cout<<b+i<<'\n';
					break;
				}
			}
		}else{
			c=b-a;
			k=c/a+1;
			if(k==1){
				cout<<a*10*c<<'\n';
				continue;
			}
			a_1=c/(k-1);
			while(k>2&&k*(a_1*k-c)!=a_1*k){
				k--;
				a_1=c/(k-1);
			}
			cout<<a_1*k<<'\n';
		}
	}
	return 0; 
}
//NOIP 2026 rp++; 
//	int a=1198999,b=398999,ans=1200000,de=800000,add=401001,dea=1001;
//	cout<<(de+b-1)/b<<' '<<de/b;
//	cout<<add/dea;
//	cout<<ans-a<<' '<<b+dea<<' '<<a+dea<<' '<<ans;
//	cout<<(a+((a-b)-b))-a;
//开局不利。最后一个测试点过不了。 
//我一直在说胡话。全都是胡话，根本没有逻辑。。。
//这次无疑是失败的，写的很不通畅，T1也没过，后面的暴力也无从下手，特殊性质也推不对。再见了！我们没有机会再相见了！
//应验了这句话：3分靠努力，7分靠天赋，剩下390分看天意（）
