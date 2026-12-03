#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=500005;
//using pi=pair<int,int>;
struct pi{
	int first,second;
};
pi a[maxn];
int c,t;
int n,q;
int b,y;ll r;
bool operator<(pi a,pi b){
	return a.second<b.second;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].first;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].second;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int pos=lower_bound(a+1,a+n+1,(pi){0,y
			})-a;
			int poso=pos;
			bool flag=1;
			//cout<<"pos:"<<pos<<endl;
			if(pos==n+1){
				cout<<b<<' ';continue;
			}
			if(b>=a[pos].first&&r>=a[pos].second-y){
				r-=pos-y;
				b+=a[pos].first;
			}else if(pos==1){
				cout<<b<<' ';continue;
			}else if(r>=a[pos].second-y&&b>=a[pos-1].first&&r>=y-a[pos-1].second){
				r-=y-a[pos-1].second;
				b+=a[pos-1].first;
				poso=pos-1;
				flag=0;
			}else{
				cout<<b<<' ';continue;
			}
			//cout<<"b:"<<b<<endl;
			while(flag&&r>0&&1<=pos&&pos<n){
				int v=a[pos+1].first;
				int dis=a[pos+1].second-a[pos].second;
				if(b>=v&&r>=dis){
					b+=v;
					r-=dis;
					pos++;
				}else{
					flag=0;
				}
			}
			//cout<<"b:"<<b<<endl;
			if(flag==0){
			int dis=a[pos].second-a[poso-1].second;
			int v=a[poso-1].first;
			if(r>=dis&&b>=v){
				b+=v;
				r-=dis;
				pos=poso-1;
			}}
			//cout<<"b:"<<b<<endl;
			while(!flag&&r>0&&1<pos&&pos<=n){
				int v=a[pos-1].first;
				int dis=a[pos].second-a[pos-1].second;
				if(b>=v&&r>=dis){
					b+=v;
					r-=dis;
					pos--;
				}else{
					flag=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
