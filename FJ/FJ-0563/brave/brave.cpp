#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5 +5;
ll idx,T,n,m,a[N],b[N],c[N],x[N],sum[N],st[N],id[N],top;
struct que{
	ll x,y,z,id;
}q[N];
bool cmp(que x,que y){
	return x.x<y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>idx>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		x[n+1]=1e18;
		if(idx>=15&&idx<=17){
			top=0;
			for(int i=n;i>=1;i--){
				while(top&&st[top]<=a[i]-sum[i-1])top--;
				id[++top]=i,st[top]=a[i]-sum[i-1];
			}
			for(int i=1;i<=m;i++){
				//cout<<1;
				ll xx,y,z;
				cin>>y>>xx>>z;
				z-=x[1]-xx;
				ll l=1,r=top,ans1=n,ans2=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(st[mid]>y)ans1=id[mid]-1,l=mid+1;
					else r=mid-1;
				}
				l=1,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(x[mid]-x[1]<=z)ans2=mid,l=mid+1;
					else r=mid-1;
				}
				cout<<y+sum[min(ans1,ans2)]<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int k=1;k<=m;k++){
			cin>>q[k].y>>q[k].x>>q[k].z;
			ll op=1,qwq=lower_bound(x+1,x+n+1,q[k].x)-x,s=q[k].y,t=q[k].z-(x[qwq]-q[k].x),l,r,l1,r1,fl=1;
			//cout<<t<<" "<<qwq<<" ";
			if(qwq==n+1){
				cout<<s<<" ";
				continue;
			}
			l=r=l1=r1=qwq;l--;l1--;
			while(1){
				if(op==1){
					r1=r;
					if(!fl)t-=x[r]-x[l];
					while(t>=0&&r<=n&&s>=a[r])s+=a[r],t-=x[r+1]-x[r],r++;
				//	cout<<t<<" "<<r<<"\n";
					if((t<0||r>n||r1==r)&&!fl){
						cout<<s<<" ";
						break;
					}
					fl=op=0;
				}
				else{
					l1=l;
					t-=x[r]-x[l];
					while(t>=0&&l>=1&&s>=a[l])s+=a[l],t-=x[l]-x[l-1],l--;
				//	cout<<t<<" "<<l<<"\n";
					if((t<0||l<1||l1==l)&&!fl){
						cout<<s<<" ";
						break;
					}
					fl=0,op=1;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/
