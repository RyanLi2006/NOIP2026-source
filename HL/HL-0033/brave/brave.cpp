#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[500010],ans,x[500050],q,t,c,s[500050],wz;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t,c=0;
	cin>>c>>t;
	for(int p=1;p<=t;p++){
		int n,q=0;
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(s,0,sizeof(s));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r=0;
			cin>>b>>y>>r;
			int wz=0;
			for(int i=1;i<=n;i++){
				s[i]=a[i];
			}
			for(int i=1;i<=n;i++){
				if(x[i]>=y){
					wz=i;
					break;
				}
			}
			if(wz==0){
				cout<<b<<" ";
				continue;
			}
			//cout<<wz<<" ";
			int id=1;
			while(r>0){
				if(id==1){
					r-=abs(y-x[wz]);
					if(r==0){
						break;
					}
					if(r<0){
						cout<<b<<" ";
						break;
					}
					y=x[wz];
					if(b>=s[wz]){
						b+=s[wz];
						s[wz]=0;
						wz++;
						continue;
					}
					else{
						wz-=1;
						id^=1;
						continue;
					}
				}
				else{
					r-=abs(y-x[wz]);
					if(r==0){
						break;
					}
					if(r<0){
						cout<<b<<" ";
						break;
					}
					y=x[wz];
					if(b>=s[wz]){
						b+=s[wz];
						s[wz]=0;
						wz--;
						continue;
					}
					else{
						wz+=1;
						id^=1;
						continue;
					}
				}
			}
			if(r==0){
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}