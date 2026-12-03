#include<bits/stdc++.h>
using namespace std;
const int MAXN=100000009;
long long mowug[MAXN];
long long mowuz[MAXN];
long long c,t,q;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t!=0){
		long long n;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mowuz[i];
			cin>>mowug[i];
		}
		while(q!=0){
			long long b,y,r;
			cin>>b>>y>>r;
			for(int i=r;i>=1;i--){
				if(y<=mowuz[n]){
					if(b>mowug[y]){
						y++;
						b=b+mowug[y];
					}else{
						mowuz[i]=y+(y-mowuz[i]);
					}
				}else{
					break;
				}
			}
			cout<<b<<" ";
			q--;
		}
		cout<<"\n";
		t--;
	}
	return 0;
}
