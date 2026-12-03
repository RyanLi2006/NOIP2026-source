#include<bits/stdc++.h>
using namespace std;
#define ll long long

int a[500010],x[500010];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,y,L,R,d,o;
	ll b,r;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			L=0;
			L=upper_bound(x+1,x+n+1,y)-x-1;
			R=L+1;
			d=1;
			o=0;
			while((L>=1||d==1)&&(R<=n||d==0)&&r>0&&o<2){
				if(d==1){
					while(R<=n&&d==1&&r>0){
						if(r>=x[R]-y){
							r-=x[R]-y;
							y=x[R];
							if(a[R]<=b){
								b+=a[R];
								R++;
								o=0;
							}
							else d=0,o++;
						}
						else{
							y+=r;
							r=0;
						}
					}
				}
				else{
					while(L>=1&&d==0&&r>0){
						if(r>=y-x[L]){
							r-=y-x[L];
							y=x[L];
							if(a[L]<=b){
								b+=a[L];
								L--;
								o=0;
							}
							else d=1,o++;
						}
						else{
							y-=r;
							r=0;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
