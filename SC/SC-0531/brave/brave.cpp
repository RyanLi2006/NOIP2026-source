#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],w[N],b,id,t,n,maxx[N],sum[N];
bool vis[N];
int sear1(int x){
	int l=1,r=n,mid;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[mid]>=x) r=mid-1;
		else l=mid+1;
	}
	if(r<n) return r+1;
	else return -1;
}
void work1(){
	for(int i=1;i<=n;i++) vis[i]=0;
	int pos=sear1(id);
	if(pos==-1) return;
	t-=a[pos]-id;
//	cout<<pos<<"\n";
	bool op=1;
	while(t>=0){
		int tmp=t;
//		cout<<t<<"\n";
		if(op){
			while(pos<=n&&t>=0){
//				cout<<t<<","<<pos<<","<<b<<"/"<<w[pos]<<"\n";
				if(b>=w[pos]){
					if(!vis[pos]) vis[pos]=1,b+=w[pos];
//					cout<<"*\n";
				}
				else{
//					cout<<"/\n";
					op=0,t-=a[pos]-a[pos-1];
					pos--;
					break;
				}
				if(pos<=n) t-=a[pos+1]-a[pos];
				pos++;
			}
		}
		if(!op){
			while(pos&&t>=0){
				if(b>=w[pos]){
					if(!vis[pos]) vis[pos]=1,b+=w[pos];
				}
				else{
					op=1,t-=a[pos+1]-a[pos];
					pos++;
					break;
				}
//				cout<<t<<","<<pos<<","<<b<<"/"<<w[pos]<<"\n";
				if(pos) t-=a[pos]-a[pos-1];
				pos--;
			}
		}
		if(!pos&&!op) break;
		if(pos==n+1&&op) break;
		if(t==tmp) break;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int q;
		cin>>n>>q;
		int tot=0;
		for(int i=1;i<=n;i++) cin>>w[i],tot+=w[i];
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c>=15&&c<=17){
			maxx[0]=sum[0]=0;
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+w[i],maxx[i]=max(maxx[i-1],w[i]-sum[i-1]);
		}
		bool flag=0;
		while(q--){
			cin>>b>>id>>t;
			if(c==1||c==2||c==4||c==5||c==6) work1(),cout<<b<<" ";
			else if(c>=15&&c<=17){
				int l=1,r=n,mid;
				while(l<=r){
					mid=(l+r)>>1;
					if(maxx[mid]>b) r=mid-1;
					else l=mid+1;
				}
				int pos=r;
				l=1,r=n;
				while(l<=r){
					mid=(l+r)>>1;
					if(a[mid]>id+t) r=mid-1;
					else l=mid+1;
				}
				pos=min(pos,r);
				cout<<b+sum[pos]<<" ";
			}
			else if(c>=18&&c<=19){
				int pos=sear1(id);
//				cout<<pos<<"\n";
				if(!flag){
					for(int i=0;i<=n;i++) sum[i]=maxx[i]=0;
					sum[pos]=w[pos],maxx[pos]=w[pos];
					for(int i=pos+1;i<=n;i++) sum[i]=sum[i-1]+w[i],maxx[i]=max(maxx[i-1],w[i]-sum[i-1]);
					sum[pos-1]=w[pos-1],maxx[pos-1]=w[pos-1];
					for(int i=pos-2;i>=1;i--) sum[i]=sum[i+1]+w[i],maxx[i]=max(maxx[i+1],w[i]-sum[i+1]);
//					for(int i=1;i<=n;i++) cout<<sum[i]<<" ";
//					cout<<"\n";
//					for(int i=1;i<=n;i++) cout<<maxx[i]<<" ";
//					cout<<"\n";
				}
				int l=pos,r=n,mid,ans;
				bool fl=0;
				while(l<=r){
					mid=(l+r)>>1;
					if(maxx[mid]>b) fl=1,r=mid-1;
					else l=mid+1;
				}
				ans=r+1;
				l=pos,r=n;
				while(l<=r){
					mid=(l+r)>>1;
					if(a[mid]>id+t) r=mid-1;
					else l=mid+1;
				}
				if(r<ans){
					b+=sum[r];
					cout<<b<<" ";
					continue;
				}
//				cout<<a[100001]<<","<<r<<"\n";
				if(ans>pos) b+=sum[ans];
				if(!fl){
					flag=1,cout<<b<<" ";
					continue;
				}
				l=1,r=pos-1;
				while(l<=r){
					mid=(l+r)>>1;
					if(maxx[mid]>b) l=mid+1;
					else r=mid-1;
				}
				int tans=l;
//				cout<<tans<<"\n";
				l=1,r=pos-1;
				while(l<=r){
					mid=(l+r)>>1;
					if(a[ans]-a[mid]+a[ans]-id>t) l=mid+1;
					else r=mid-1;
				}
				tans=max(tans,l);
				if(tans<pos) b+=sum[tans];
				cout<<b<<" ";
			}
			else{
				cout<<tot+b<<" ";
				continue;
			}
			flag=1;
		}
		cout<<"\n";
	}
	return 0;
}