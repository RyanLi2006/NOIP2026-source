#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
const int inf=1e9+7;
int n,q;
ll tim,b,y,a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _c,_;
	cin>>_c>>_;
	while(_--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[0]=a[n+1]=0;
		x[0]=x[n+1]=0;
		while(q--){
			cin>>b>>y>>tim;
			int l=0,r=0,s=0;
			for(int i=1;i<n;i++){
				if(x[i]<y&&y<x[i+1]){
					s=i;
					break;
				}
			}
			ll cst=0;
			int dir=1;
			if(y<x[1]){
				if(a[1]<=b){
					cst=x[1]-y;
					if(cst>tim){cout<<b<<" ";continue;}
					b+=a[1];
					l=r=1;
				}
				else{cout<<b<<" ";continue;}
			}
			else if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			else{
				if(a[s]>b&&a[s+1]>b){cout<<b<<" ";continue;}
				if(a[s+1]<=b){
					cst=x[s+1]-y;
					if(cst>tim){cout<<b<<" ";continue;}
					b+=a[s+1];
					l=r=s+1;
				}
				else if(a[s]<=b){
					cst=x[s+1]-y+x[s+1]-x[s];
					if(cst>tim){cout<<b<<" ";continue;}
					b+=a[s];
					l=r=s;
					dir=0;
				}
			}
//			cout<<"start:"<<cst<<","<<b<<","<<dir<<"  "<<l<<","<<r<<"\n";
			while(cst<=tim){
				if(dir){
					if(cst+x[r+1]-x[r]>tim) break;
					cst+=x[r+1]-x[r];
					if(a[r+1]<=b){
						b+=a[r+1];
						r++;
					}
					else{
						if(a[l-1]>b) break;
						if(cst+x[r+1]-x[l-1]>tim) break;
						cst+=x[r+1]-x[l-1];
						b+=a[l-1];
						l--;
						dir=0;
					}
				}
				else{
					if(cst+x[l]-x[l-1]>tim) break;
					cst+=x[l]-x[l-1];
					if(a[l-1]<=b){
						b+=a[l-1];
						l--;
					}
					else{
						if(a[r+1]>b) break;
						if(cst+x[r+1]-x[l-1]>tim) break;
						cst+=x[r+1]-x[l-1];
						b+=a[r+1];
						r++;
						dir=1;
					}
				}
				if(l<=0||r>=n+1) break;
//				cout<<"l="<<l<<",r="<<r<<",cst="<<cst<<"\n";
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
