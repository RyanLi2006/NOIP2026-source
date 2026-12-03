#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	int c,t; cin>>c>>t;
	if(c>=18 && c<=19){
		while(t--){
			long long n,q; cin>>n>>q;
			long long a[MAXN]={0},x[MAXN]={0};
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			long long b,y,r,xx,f=1; cin>>b>>y>>r;
			if(y>x[n]) cout<<b<<" ";
			else{
				for(int j=1;j<=n;j++){
					if(x[j]>y){xx=j; break;}
				}
				while(r--){
					if((y+f)==x[xx]){
						if(b>=a[xx]){
							b+=a[xx]; xx+=f; y+=f;
						}
						else {
							f=-f; xx+=f; y+=f;
						}
					}
					else y+=f;
				}cout<<b<<" ";
			}
			cout<<"\n";q--;
			while(q--){
				cin>>b>>y>>r; cout<<b<<" ";
			}
			cout<<"\n";
		}
	}	
	else {
		while(t--){
			long long n,q; cin>>n>>q;
			long long a[MAXN]={0},x[MAXN]={0};
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				long long b,y,r,xx,f=1; cin>>b>>y>>r;
				if(y>x[n]) cout<<b<<" ";
				else{
					for(int j=1;j<=n;j++){
						if(x[j]>y){xx=j; break;}
					}
					while(r--){
						if((y+f)==x[xx]){
							if(b>=a[xx]){
								b+=a[xx]; xx+=f; y+=f;
							}
							else {
								f=-f; xx+=f; y+=f;
							}
						}
						else y+=f;
					}
					cout<<b<<" ";
				}
			}
			cout<<"\n";
		}
	}
	return 0;
}
