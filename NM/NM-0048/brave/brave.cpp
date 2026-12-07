#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,t,n,q,x[maxn],a[maxn]; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w".stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int mx=-1000000019,mn=1000000019;
		for(int i=1;i<=n;i++) cin>>a[i];  //攻击力
		for(int i=1;i<=n;i++){
			cin>>x[i];  //魔物的坐标
			mx=max(mx,x[i]);
			mn=min(mn,x[i]);
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int f=1;
			int p=upper_bound(x+1,x+1+n,y)-x;
			p--;
			while(r<0){
				if(f==1){
					p++;
//					cout<<'\n'<<"   p="<<p;
					r=r-(x[p]-y);
					y=x[p];
//					cout<<"    r="<<r<<'\n';
					if(r>mx||p>=n+1){
						cout<<b<<' ';
						break;
					} 
					if(a[p]!=0){
						if(b>=a[p]){
							b+=a[p];
							a[p]=0;
						}
						else{
							f=0;
						}
					}
					if(x[p]==mx&&f==1){
						cout<<b<<' ';
						break;
					}				
				} 
				else{
					p--;
					
					r-=y-x[p];
					y=p;
					if(r<0||p==0){
						cout<<b<<' ';
						break;
					}					
					if(a[p]!=0){
						if(b>=a[p]){
							b+=a[p];
							a[p]=0;
						}
						else{
							f=1;
						}						
					}
					if(x[p]==mn&&f==0){
						cout<<b<<' ';
						break;
					}					
				}
				
			}
			
		}
		cout<<'\n';
	}
	return 0;
} 
