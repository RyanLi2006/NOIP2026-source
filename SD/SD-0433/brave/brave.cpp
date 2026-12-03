#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=1e6+5;
int x[N];
int a[N];
int left(int xx,int time,int r,int pos,int y){
	x[xx+1]=y;
	for(int i=xx;i>=0;i--){
		time+=x[i+1]-x[i];
		if(time>r)return pos;
		if(pos>=a[i]){
			pos+=a[i];
		}else return pos;
	}
	return pos;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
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
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int place=0;
			for(int j=1;j<=n;j++){
				if(x[j]<y){
					place=j;
					continue;
				}
				int res=x[j]-y;
				if(res>r)break;
				if(b>=a[j])b+=a[j];
				else {
					res*=2;
					int t=x[place+1];
					b=left(place,res,r,b,y);
					x[place+1]=t;
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
