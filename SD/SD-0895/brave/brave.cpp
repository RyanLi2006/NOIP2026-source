#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,t,n,q;
int a[N],w[N];
signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>w[i];
		while(q--){
			int b,w1,s;
			cin>>b>>w1>>s;
			int r=lower_bound(w+1,w+n+1,w1)-w;
			if(r==n+1){
				if(w1<w[1]) r=1;
				else r=n+1;
			}
			int l=r-1;
			int f=1;
			while(1){
				if(f==1){
					if(r>n) break;
					if(s-(w[r]-w1)>=0){
						s-=w[r]-w1;
						w1=w[r];
						if(a[r]<=b) b+=a[r],r++;
						else{
							f=-1;
							if(a[l]>b) break;
						} 
					}else{
						break;
					}
				}else{
					if(l<1) break;
					if(s-(w1-w[l])>=0){
						s-=w1-w[l];
						w1=w[l];
						if(a[l]<=b) b+=a[l],l--;
						else{
							f=1;
							if(a[r]>b) break;
						}
					}else{
						break;
					}
				}
//				cout<<w1<<" "<<b<<endl;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

