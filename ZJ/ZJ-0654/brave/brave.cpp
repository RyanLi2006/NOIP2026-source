#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a[1000001];
int x[1000001];
int ts[1000001];
void baoli(int b,int y,int t,int n){
	int li=1,ri=n;
	while(li<=ri){
		int mid=(li+ri)>>1;
		if(x[mid]>y){
			ri=mid-1;
		}
		else{
			li=mid+1;
		}
	}
	if(li>n){
		cout<<b<<' ';
	}
	else{
		for(int i=1;i<=n;i++){
			ts[i]=a[i];
		}
		int k=li;
		int fangxiang=1;
		while(t>=0){
			if((k>n and fangxiang==1) or (k<1 and fangxiang==-1)){
				cout<<b<<' ';
				return;
			}
			int qwq=k-fangxiang;
			while(ts[qwq]==-1){
				qwq-=fangxiang;
			}
//			cout<<qwq<<' '<<fangxiang<<endl;
			if(ts[k]>b and ts[qwq]>b){
				cout<<b<<' ';
				return;
			}
			while(ts[k]==-1){
				t-=abs(x[k]-y);
				y=x[k];
				k+=fangxiang;
				if(t<0){
					cout<<b<<' ';
					return;
				}
			}
			if(ts[k]<=b){
				t-=abs(x[k]-y);
				if(t<0){
					cout<<b<<' ';
					return;
				}
				b+=ts[k];
				ts[k]=-1;
				y=x[k];
				k+=fangxiang;
			}
			else{
				fangxiang*=-1;
				t-=abs(x[k]-y);
				y=x[k];
				k+=fangxiang;
			}
		}
		cout<<b<<' ';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			baoli(b,y,t,n);
		}
		cout<<endl;
	}
	
	return 0;
}
