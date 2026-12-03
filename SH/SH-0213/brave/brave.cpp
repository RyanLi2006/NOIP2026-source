#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5e5+10;
ll c,t,n,q,b,y,r,tp[2],cnt;
int a[maxn],x[maxn];

int fnd(int ll,int rr,int y){
	if(ll==rr) return ll;
	int mid=(ll+rr)/2;
	if(x[mid]>y){
		fnd(ll,mid,y);
	}else{
		fnd(mid+1,rr,y);
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			if(x[n]<y){
				cout<<b<<" ";
				continue;
			}
			tp[1]=fnd(1,n,y);
			tp[0]=tp[1]-1;
			cnt=1;//·½Ïò 
			while(r>=abs(y-x[tp[(cnt)&1]])){
				r-=abs(y-x[tp[(cnt)&1]]);
				y=x[tp[(cnt)&1]];
				if(b>=a[tp[(cnt)&1]]){
					b+=a[tp[(cnt)&1]];
					
					if((cnt)&1){
						tp[1]++;
						if(tp[1]>n) break;
					}
					else{
						tp[0]--;
						if(tp[0]<1) break;
					} 
				}else{
					cnt++; 
					if((!cnt&1)&&tp[0]<1||(cnt&1)&&tp[1]>n) break;
					if(a[tp[0]]>b&&a[tp[1]]>b) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n"; 
	}
	return 0;
}

