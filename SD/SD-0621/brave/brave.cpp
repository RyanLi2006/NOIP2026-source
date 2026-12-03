#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+10;
int c,T,n,q,a[N],x[N],b,y,r,pos,t=0;
bool ok,turn=true;//trueÏòÓÒ£¬falseÏò×ó 

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		t=0;
		ok=true;
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		for (int ee=1;ee<=q;ee++){
			t=0;
			ok=true,turn=true;
			cin>>b>>y>>r;
			if (y>x[n]){
				cout<<b<<' ';
				continue;
			}
		  	pos=upper_bound(x+1,x+1+n,y)-x;
			int ma=0;
		  	while (r>=t){
		  		if (turn){
		  			int st=pos,be=y;
		  			for (int i=st;i<=n;i++){
						t+=abs(be-x[i]);
						if (t>r){
							break;
						}
						pos=x[i];
						if (b<a[i]){
							turn=false;
							ma=a[i];
							break;
						}
						b+=a[i];
						a[i]=0;
						be=x[pos];
					}
				}
				if (pos==x[n]){
					cout<<b<<' ';
					ok=false;
					break;
				}
				if (!turn){
					
					int st=pos,be=y;
					for (int i=st-1;i>=1;i--){
						t+=abs(pos-x[i]);
						if (t>r){
							break;
						}
						pos=x[i];
						if (b<a[i]){	
							turn=true;
							break;
						}
						b+=a[i];
						a[i]=0;
						be=x[pos];
					}
				}
				if (b<ma){
					cout<<b<<' ';
					ok=false;
					break;
				}
				if (pos==x[1]){
					cout<<b<<' ';
					ok=false;
					break;
				}
			}
			if (!ok) continue;
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	
	return 0;
} 
