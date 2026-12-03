#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
int n,a[N],q;
ll s[N],pos[N];
ll get(int l,int r){return s[r]-s[l-1];}
vector<pair<int,ll>> e1[N],e2[N];
int c[N];
int find1(int k,ll w){
	
	if(k==n)return n+1;
	int l=0,r=e1[k+1].size(),ans=-1;
	r--;
	while(l<=r){
		int mid=(l+r)>>1;
		if(e1[k+1][mid].second<w)ans=mid,r=mid-1;
		else l=mid+1;
	}
	if(ans==-1)return n+1;
	return e1[k+1][ans].first;
}
int find2(int k,ll w){
	
	if(k==1)return 0;
	int l=0,r=e2[k-1].size(),ans=-1;
	r--;
	while(l<=r){
		int mid=(l+r)>>1;
		if(e2[k-1][mid].second>w)ans=mid,r=mid-1;
		else l=mid+1;
	}
	if(ans==-1)return 0;
	return e2[k-1][ans].first;
}
ll ask(){
	ll w,_k,t;cin>>w>>_k>>t;
//	cout<<w<<" "<<_k<<" "<<t<<endl;
	int k=lower_bound(pos+1,pos+n+1,_k)-pos;
	if(k>n)return w;
	if(k==1&&w<a[1])return w;
	t-=pos[k]-_k;
	int l=k,r=k-1;
	while(t>=0){
		int L=l,R=r;
		if(t>=0){	
			int x=find1(r,s[l-1]-w);
//			cout<<"?? ["<<l<<","<<r<<"]: "<<w<<" "<<x<<" "<<t<<" "<<endl;
			if(pos[x-1]-pos[l]>=t){
				int y=upper_bound(pos+r+1,pos+n+1,pos[l]+t)-pos-1;
				return w+s[y]-s[l-1];
			}
			if(x==n+1){
				return w+s[n]-s[l-1];
			}
			t-=pos[x-1]-pos[l];
			t-=(pos[x]-pos[x-1])*2;
			r=x-1;
		}
		if(t>=0){
			int x=find2(l,s[r]+w);
			
//			cout<<"?? ["<<l<<","<<r<<"]: "<<w<<" "<<x<<" "<<t<<" "<<endl;
			if(pos[r]-pos[x+1]>=t){
				int y=lower_bound(pos+1,pos+l,pos[r]-t)-pos;
				return w+s[r]-s[y-1];
			}
			if(x==0){
				return w+s[r];
			}
			t-=pos[r]-pos[x+1];
			t-=(pos[x+1]-pos[x])*2;
			l=x+1;
		}
		if(l==L&&r==R)break;
	}
	return w+s[r]-s[l-1];
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>pos[i];
	
//	cout<<n<<" "<<q<<endl;
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
//	for(int i=1;i<=n;i++)cout<<pos[i]<<" ";cout<<endl;
	
	
	e1[0].clear(),e1[n+1].clear(),e2[0].clear(),e2[n+1].clear();
	for(int i=n;i>=1;i--){
		int idx=0;
		for(int k=i;k<=n;k=find1(k,s[i-1]))c[++idx]=k;
		e1[i].resize(idx);
		for(int _j=1;_j<=idx;_j++){
			int j=c[_j];
			e1[i][_j-1]={j,s[j-1]-a[j]};
			if(_j-2>=0)e1[i][_j-1].second=min(e1[i][_j-1].second,e1[i][_j-2].second);
		}
	}
	for(int i=1;i<=n;i++){
		int idx=0;
		for(int k=i;k>=1;k=find2(k,s[i]))c[++idx]=k;
		e2[i].resize(idx);
		for(int _j=1;_j<=idx;_j++){
			int j=c[_j];
			e2[i][_j-1]={j,a[j]+s[j]};
			if(_j-2>=0)e2[i][_j-1].second=max(e2[i][_j-1].second,e2[i][_j-2].second);
		}
	}
	for(int i=1;i<=q;i++){
		cout<<ask();
		if(i<q)cout<<" ";
		else cout<<endl;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int cid,T;cin>>cid>>T;
//	for(int i=1;i<=T;i++){
//		cout<<"?? "<<i<<endl;
//		solve();
//		if(i==404)return 0;
//	}
	while(T--)solve();
}

