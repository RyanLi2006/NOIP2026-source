#include<bits/stdc++.h>
#define int long long
#define gcd(a,b) __gcd(a,b)
#define endl '\n'
using namespace std;
const int MAXS = (1e5+5);
const int INF = (4e18);
int SH_0543,t,a,b,p,ans,s[MAXS],cnt,na,nb;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>SH_0543>>t;
	while(t--){
		cnt = 0;
		ans = INF;
		cin>>a>>b;
		if(a > b){
			swap(a,b);
		}
		if(a == b){
			cout<<a<<endl;
		}
		else{
			p = (b-a);
			for(int i = 1;(i*i) <= p;i++){
				if((!(p%i))){
					cnt++;
					s[cnt] = i;
					if((i*i) != p){
						cnt++;
						s[cnt] = (p/i);
					}
				}
			}
			for(int i = 1;i <= cnt;i++){
				if((a%s[i])){
					na = (((a/s[i])+1)*s[i]);
					nb = (((b/s[i])+1)*s[i]);
				}
				else{
					na = a;
					nb = b;
				}
				ans = min(ans,((na*nb)/gcd(na,nb)));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
