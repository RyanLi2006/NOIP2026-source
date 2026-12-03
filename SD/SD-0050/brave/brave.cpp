#include <bits/stdc++.h>

using namespace std;

#define int long long
//#define ll long long 
#define pii pair<int,int>
#define fi first 
#define se second
#define pb emplace_back

const int N=600010;

int n,q,a[N],t,c,x[N],b,y,r,f[20][N],g[20][N],pr[N]; 

int get(int b,int po,int ok,int ti,int ll,int rr){
	if(ti<0||(a[ll]>b&&a[rr+1]>b))return b;
//	cout<<")(!)"<<b<<" "<<po<<" "<<ok<<" "<<ti<<" "<<ll<<" "<<rr<<endl;
	if(ok==1){
		int o=po;
		for(int i=19;i>=0;i--){
			if(f[i][o]<=b&&(o+(1<<i))-1<=n){
				o=o+(1<<i);
			}
		}
//		cout<<o<<"::\n";
		int tim=(x[o-1]-x[po]);
		if(tim>=ti){
			int l=po,r=o-1,ans=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if((x[mid]-x[po])<=ti)
				l=mid+1,ans=mid;
				else r=mid-1;
			}
			if(ans<=rr)return b;
			
			b=b+pr[ans]-pr[rr];
			return b;
		}
		else {
			ti-=tim;//po=o;
//			cout<<ti<<" 8777"<<endl;
			b=b+pr[o-1]-pr[rr];
			po=o-1;rr=o-1;
			if(o==n+1)return b;
			if(b>=a[o])
			return get(b,o,1,ti-(x[o]-x[o-1]),ll,rr);
			else return get(b,ll,0,ti-(x[o]-x[o-1])-(x[o]-x[ll]),ll,rr);
		}
	}
	else {
		int o=po;
		for(int i=19;i>=0;i--){
			if(g[i][o]<=b&&(o-(1<<i))>=0){
				o=o-(1<<i);
			}
		}
//		cout<<o<<" 873"<<endl;
		//o可能为0; 
		int tim=(x[po]-x[o+1]);
		if(tim>=ti){
			int l=o+1,r=po,ans=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if((x[po]-x[mid])<=ti)
				r=mid-1,ans=mid;
				else l=mid+1;
			}
			if(ll<ans-1)return b;
			b=b+pr[ll]-pr[ans-1];
			return b;
		}
		else {
			ti-=tim;//po=o;
			b=b+pr[ll]-pr[o];
			po=o+1;ll=o;
			if(o==0)return b;
			if(b>=a[o])
			return get(b,o,0,ti-(x[o+1]-x[o]),ll,rr);
			else return get(b,rr+1,1,ti-(x[o+1]-x[o])-(x[rr+1]-x[o]),ll,rr);
		}
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>t;int op=0;
	while(t--){
		op++;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pr[i]=0;
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
			pr[i]=pr[i-1]+a[i];
		}
//		if(op==46886){
//			cout<<n<<" "<<q<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//			}
//			cout<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<x[i]<<" ";
//			}
//			cout<<endl;
//		}
		for(int i=1;i<=n;i++){
			f[0][i]=a[i];g[0][i]=a[i];//f正，g反 
		}
		for(int j=1;j<=19;j++){
			for(int i=1;i<=n-(1<<j)+1;i++)
			f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
		}
		for(int j=1;j<=19;j++){
			for(int i=n;i>=(1<<j);i--)
			g[j][i]=max(g[j-1][i],g[j-1][i-(1<<j-1)]);
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
//			if(op==46886)
//			cout<<b<<' '<<y<<" "<<r<<endl;
			int po=lower_bound(x+1,x+1+n,y)-x;
//			cout<<po<<":::"<<endl;
			//面对第po个怪物
			int ans=0;
			if(po>n){
				ans=b;
			}
			else if(b>=a[po]){
//				cout<<r-(x[po]-y)<<":::\n";
				ans=get(b,po,1,r-(x[po]-y),po-1,po-1);
			}else if(po-1>=1&&b>=a[po-1]){
//				cerr<<111<<endl;
				ans=get(b,po-1,0,r-(x[po]-y)-(x[po]-x[po-1]),po-1,po-1);
			}else {
				ans=b;
			}
			if(i!=q) 
			cout<<ans<<" ";
			else cout<<ans;
		}
		cout<<"\n";
	}
	return 0;
}
