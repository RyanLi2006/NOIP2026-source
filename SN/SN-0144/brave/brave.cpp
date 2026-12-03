#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
#define ll long long
int n,q,c,t;
ll a[N],x[N],d[N];
bool l[N],de;
ll b,y,r;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(l,0,sizeof(l));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			d[i]=x[i]-x[i-1];
		}
		while(q--){
			cin>>b>>y>>r;
			int t=1;
			while(x[t]<y) t++;
			r-=(x[t]-y);
			while(r>=0){
				if(!l[t]){
					if(b>=a[t]){
						l[t]=true;
						b+=a[t];
						de?t--:t++;
						de?r-=d[t+1]:r-=d[t];
					}
					else{
						de=!de;
						de?t--:t++;
						de?r-=d[t+1]:r-=d[t];
					}
				}
				else{
					de?t--:t++;
					de?r-=d[t+1]:r-=d[t];
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
