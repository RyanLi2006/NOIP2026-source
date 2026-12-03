#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,a[N],n,q,x[N],s[N],mx[N];
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,lst,d=1,l=n,r=n+1;//d=1->Õý 
		cin>>b>>y>>lst;
		for(int i =1;i<=n;i++)if(x[i]>=y){
			l=i-1,r=i;break;
		}
		a[0]=a[n+1]=1e18;
		x[0]=-1e18;x[n+1]=1e18;
		while(lst){
			if(d&&lst<x[r]-y)break;
			if(!d&&lst<y-x[l])break;
			if(l==0&&r==n+1)break;
			if(b<a[l]&&b<a[r])break;
			if(d){
				if(lst>=x[r]-y){
					lst-=x[r]-y,y=x[r];
					if(b>=a[r])b+=a[r],r++;
					else{
						d=0;
					} 
				}
			}
			else{
				if(lst>=y-x[l]){
					lst-=y-x[l],y=x[l];
					if(b>=a[l])b+=a[l],l--;
					else{
						d=1;
					}
				}
			}
			//cout<<lst<<' '<<l<<' '<<r<<endl;
		}
		cout<<b<<' ';
	}
}

void solve3(){
	cin>>n>>q;
	s[0]=0;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],a[i]=a[i]-s[i-1];
	for(int i=1;i<=n;i++)mx[i]=max(mx[i-1],a[i]);
	for(int i=1;i<=n;i++)cin>>x[i];
	mx[0]=0;x[0]=-1e18;
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int rt=r+y;
		int ll=0,rr=n;
		while(ll<rr){
			int mid=ll+rr+1>>1;
			if(rt>=x[mid])ll=mid;
			else rr=mid-1;
		}
		int mxt=ll;
	//	cout<<x[1]<<a[1]<<mx[1]<<' '<<b<<' '<<y<<' '<<r<<'\n';
		//cout<<"mxt"<<mxt<<'\n';
		ll=0,rr=n;
		while(ll<rr){
			int mid=ll+rr+1>>1;
			if(b>=mx[mid])ll=mid;
			else rr=mid-1;
		}
		int mxa=ll;
	//	cout<<"Mxa"<<mxa<<'\n';
		cout<<b+s[min(mxt,mxa)]<<' ';
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
	//	if(c>=10&&c<=12)solve2();
		if(c>=15&&c<=17)solve3();
		//else if(c>=18&&c<=19)solve4();
		else solve1();
		
		cout<<'\n';
	
	}
	return 0;
}

