#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t;
struct node{
	int a,x,is;
}mo[N];
inline bool cmp(node x,node y){
	return x.x<y.x;
}
inline int po(int x,int n){
	int l=1,r=n,mid,ans=1;
	while(l<=r){
		mid=(l+r)/2;
		if(x>=mo[mid].x)l=mid+1;
		else{
			r=mid-1;
		} 
//		cout<<l<<' '<<r<<endl;
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			mo[i].is=0;
			cin>>mo[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mo[i].x;
		}
		sort(mo+1,mo+1+n,cmp);
		for(int k=1;k<=q;k++){
			ll b,y,r;
			cin>>b>>y>>r;
			int way=1;
			int pos;
			if(y>mo[n].x){
				cout<<b<<' ';
				continue;
			}
			else if(y<mo[1].x){
				pos=0;
			}
			else{
				pos=po(y,n);
			}
			if(pos<0) pos=0;
				while(r>0){
//					cout<<pos<<'\n';
					if(r<abs(mo[pos+way].x-y)||pos+way>n||pos+way<1||(mo[pos+way].a>b&&mo[pos].a>b)) break;
					if(mo[pos+way].a<=b&&r>=abs(mo[pos+way].x-y)){
//						cout<<'r'<<' ';
						b+=mo[pos+way].is!=k? mo[pos+way].a:0;
						r-=abs(mo[pos+way].x-y);
						y=mo[pos+way].x;
						mo[pos+way].is=k;
						pos+=way;
					}
					else{
						if(r>=abs(mo[pos+way].x-y)){
//							cout<<'l'<<' ';
							r-=abs(mo[pos+way].x-y);
							y=mo[pos+way].x;
							pos+=way;
							way=-way;
						}
					}
//					cout<<way<<' '<<b<<' '<<y<<' '<<r<<' '<<mo[pos+way].a<<endl;
				}
//				cout<<"ans ";
				cout<<b<<' ';
//				cout<<'\n';
		}
		cout<<'\n';
	} 
	return 0;
}
