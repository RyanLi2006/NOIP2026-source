#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=500010;
ll a[MAXN];
ll p[MAXN];
int vis[MAXN]; 
// 0表示还没走到这 
// 1表示已经打败 
// 2表示上次没打败 如果这次没有大于并且就break了 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>p[i];
		}
		while(q--){
			memset(vis,0,sizeof(vis));
			ll b,y;
			ll r;
			cin>>b>>y>>r;
			bool f=true;
			bool f2=false;
			while(r){
				int npos;
				if(f){
					npos=upper_bound(p,p+n,y)-p;
				}else{
					if(f2){
						npos=lower_bound(p,p+n,y)-p-1;
						//cout<<"ok"<<" "<<p[npos]<<"\n";
					}else{
						npos=upper_bound(p,p+n,y)-p-1;
					}
				}
				f2=true;
				while(vis[npos]==1){
					if(f){
						npos++;
					}else{
						npos--;
					}
				}
				if(npos<0||npos>=n){
					break;
				}
				/*if(f3){
					cout<<"ok"<<" "<<p[npos]<<"\n";
				}*/
				//现在的vis要不就是0要不就是2 
				ll d=llabs(p[npos]-y);
				if((p[npos]<0&&y>0)||(p[npos]>0&&y<0)){
					d++;
				}
				if(d>r){
					break;
				}
				r-=d;
				y=p[npos];
				if(b>=a[npos]){
					//
					//cout<<p[npos]<<" "<<b<<" "<<a[npos]<<"\n";
					b+=a[npos];
					vis[npos]=1;
				}else{
					//cout<<p[npos]<<" "<<b<<" "<<a[npos]<<"\n";
					if(vis[npos]==2){
						break;
					}else{
						vis[npos]=2;
						f=!f;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
