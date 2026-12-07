#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct init{
	int a1;
}a[N];
long long s[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,q;
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>s[j];
		}
		int x1;
		for(int j=1;j<=n;j++){
			cin>>x1;
			a[x1].a1=s[j];
		}
		for(int j=1;j<=q;j++){
			int b,y,r,t1,f=0;
			cin>>b>>y>>r;
			for(int k=1;k<=r;k++){
				if(f==0){
				if(a[y].a1==0&&y+1<=n){
					y++;
				}else if(a[y].a1!=0&&a[y].a1<=b){
					b+=a[y].a1;
					y++;
				}else if(a[y].a1!=0&&a[y].a1>b){
					f=1;
				}else if(y+1>x1||y>x1){
					break;
				}
				}else{
				if(a[y].a1==0&&y-1>=1){
					y--;
				}else if(a[y].a1!=0&&a[y].a1<=b){
					b+=a[y].a1;
					y--;
				}else if(a[y].a1!=0&&a[y].a1>b){
					f=0;
				}else if(y-1<1){
					break;
				}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}  
