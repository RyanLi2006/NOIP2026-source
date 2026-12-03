#include<iostream>
using namespace std;
const int N=5e5+5;
struct node{
	int a,x;
}mw[N];
int c,t;
node w[100000000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=1005;i++){
			w[i].x=0;
			w[i].a=0;
		}
		for(int i=1;i<=n;i++){
			cin>>mw[i].a;
		}
		//cout<<q<<endl;
		int tt=q;
		for(int i=1;i<=n;i++){
			cin>>mw[i].x;
			w[mw[i].x].x=1;
			w[mw[i].x].a=mw[i].a;
		}
		//cout<<q<<endl;
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++){
				w[mw[i].x].x=1;
			}
			int b,y,r;
			cin>>b>>y>>r;
			/*if(mw[1].a>b[i]){
				cout<<b[i]<<endl;
			}*/
			int now=y;
			bool fx=1;
			for(int j=1;j<=r;j++){
				if(fx){
					now++;
				}else{
					now--;
				}
				//cerr<<"j"<<j<<" "<<now<<" "<<w[now].x<<endl;
				if(w[now].x){
					//cerr<<"now"<<now<<" "<<b<<endl;
					if(w[now].a<=b){
						b+=w[now].a;
						w[now].x=0;
					}else{
						fx=0;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
