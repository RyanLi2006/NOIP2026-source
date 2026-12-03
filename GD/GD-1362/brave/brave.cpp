#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
struct Node{
	int a,x;
}; 
Node a[500005];
vector<int>v;
int qq[500005];
void moni(int b,int y,int tim){//攻击力，坐标，时限 
	int l=1,r=n;
	int pos=-1;//在第i个怪物后，i+1怪物前 
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid].x<y){
			pos=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	//cout<<pos<<endl;
	int flag=1;
	l=pos,r=pos+1;
	a[n+1].x=1e18;
	a[0].x=-1e18;
	int cnt=0;
	while(tim){
		if(r==n+1||l==0) break;
		if(cnt==2) break;
		if(flag){
			if(a[r].x-y<=tim){
				tim-=a[r].x-y;
				y=a[r].x;
				if(b>=a[r].a){
					b+=a[r].a;
					r++;
					cnt=0;
				}else{
					flag=0;
					if(cnt==1) break;
					cnt++;
				}
			}
			else{
				break;
			}
		}else{
			if(y-a[l].x<=tim){
				tim-=y-a[l].x;
				y=a[l].x;
				if(b>=a[l].a){
					b+=a[l].a;
					l--;
					cnt=0;
				}else{
					flag=1;
					if(cnt==1) break;
					cnt++;
				}
			}else{
				break;
			}
		}
		
	}
//	cout<<b<<' ';
	//v.push_back(b);
}
void solve(int c){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].a;
	} 
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
	}
	for(int i=1;i<=q;i++){
		int b,y,r;
		cin>>b>>y>>r;
		moni(b,y,r);
		
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int cnt=0;
	while(t--){
		solve(c);
		qq[++cnt]=q;
		//cout<<endl;
	}
}
