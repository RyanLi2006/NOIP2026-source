#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=6e5+1089;
int a[N],x[N];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
        	cin>>a[i];
		}
        for(int i=1;i<=n;i++){
        	cin>>x[i];
		}
        for(int i=1;i<=q;i++){
            int b,y,tt;
            cin>>b>>y>>tt;
            int s=lower_bound(x+1,x+1+n,y)-x;
            int l=s,r=s-1;
            int d=1,f=0;
            while(1){
            	int nxt;
            	if(d==1){
            		nxt=r+1;
				}
				else{
					nxt=l-1;
				}
                if(nxt<0||nxt>n) break;
                int w;
                if(d==1){
                	w=x[nxt]-y;
				}
				else{
					w=y-x[nxt];
				}
                if(w>tt) break;
                tt-=w;
                y=x[nxt];
                if(b>=a[nxt]){
                    b+=a[nxt];
                    if(d==1){
                    	r=nxt; 
					}
					else{
						l=nxt;
					}
                    f=0;
                }
				else{
                    d=-1*d;
                    f++;
                    if(f>2) break;
                }
            }
            cout<<b<<' ';
        }
        cout<<"\n";
    }
    return 0;
}

