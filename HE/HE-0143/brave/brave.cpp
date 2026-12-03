#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int c,t;
int n,q;
struct A{
	int a,x;
};
bool cmd(A a,A b){
	return a.x<b.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	A a[N];
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i].a;
		for(int i=1;i<=n;i++)
			cin>>a[i].x;
		sort(a+1,a+n+1,cmd);
		for(int i=1;i<=q;i++){
			int b,y,r;cin>>b>>y>>r;
			if(y>a[n].x){
				cout<< b << " ";
				continue;
			}
			bool zhuan=1;
			while(r>=0 && zhuan){
				zhuan=0;
				if(y>a[n].x || y<a[1].x){
					break;
				}
				bool ok=0,zhao=1;
				for(int i=1;i<=n;i++){
					if(a[i].x>y){
						zhao=0;
						r-=a[i].x-y;
						y=a[i].x;
						if(r>=0){
							if(a[i].a<=b){
								b+=a[i].a;
								continue;
							}
							else
								break;	
						}
						else{
							ok=1;
							break;
						}
					}
				}
				if(ok || zhao || y==a[n].x){
					break;
				}
				zhao=1;
				for(int i=n;i>=1;i--){
					if(a[i].x<y){
						zhao=0;
						r-=y-a[i].x;
						y=a[i].x;
						if(r>=0){
							if(a[i].a<=b){
								b+=a[i].a;
								continue;
							}
							else{
								zhuan=1;
								break;
							}		
						}
						else{
							ok=1;
							break;	
						}
					}
				}
				if(ok || zhao || a[1].x){
					break;
				}
			}
			cout<< b << " ";
		}
		cout<< endl;
	}
}
