#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b,cha;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		cha=b-a;
		if(cha==1){
			ans=(long long)a*(long long)b;
			cout<<ans<<'\n';
			continue;
		}
		if(a<=cha){
			int res=1e9;
			for(int i=1;i<=sqrt(cha);i++){
				if(cha%i==0){
					if(i>=a){
						res=min(res,i);
						break;
					}
					if((cha/i)>=a){
						res=min(res,(cha/i));
					}
				}
			}
			ans=(long long)res+(long long)cha;
		}
		else{
			long long res=(a-1)/cha+1;
			res=res*(long long)cha;
			long long na,nb;
			na=res;
			nb=(long long)b+(long long)(na-a);
			ans=na*nb/(long long)cha;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
