// SN-0143 朱家锐 西安高新一中实验中学 
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+7;
ll n,q;
int c,t;
ll a[N],x[N];
ll b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			ll cnt=1;
			if(b>a[y+1]){
				b+=a[y+1];
				y++;
				r--;
			}else{
				cout<<b<<" ";
			}
			if(r==0){
				cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	
	return 0;
}
