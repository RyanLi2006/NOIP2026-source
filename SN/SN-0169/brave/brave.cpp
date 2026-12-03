#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r;
vector<long long>a,x;
vector<bool>vis;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		a.clear();
		x.clear();
		cin>>n>>q;
		for(int i=0;i<n;i++){
			a.push_back(0);
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			x.push_back(0);
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			if(c>=15&&c<=17){
				for(int i=0;i<n;i++){
					if(a[i]>b||x[i]-y>r)break;
					b+=a[i];
				}
				cout<<b<<" ";
				continue;
			}
			long long flag=1,ex=n;
			for(int i=0;i<n;i++){
				vis.push_back(true);
				if(ex==n&&x[i]>y)ex=i;
			}
			while(r>0){
				if(ex==-1||ex==n)break;
				r-=abs(x[ex]-y);
				if(a[ex]>b){
					flag*=(-1);
					y=x[ex]+flag;
				}else{
					y=x[ex];
					if(r>=0)b+=a[ex];
				}
				ex+=flag;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

