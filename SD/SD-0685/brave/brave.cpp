#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
const int M=20;
const int INF=1e17;
struct node{
	int a,x;
}a[N];
int n,q;
int sum[N],suf[N],pre[N];
int p;
int id,ans,len;
void init(){
	id=ans=len=p=0;
	for(int i=0;i<=n+1;i++){
		sum[i]=suf[i]=pre[i]=0;
		a[i].a=a[i].x=0;
	}
	n=q=0;
}
int query_sum(int l,int r){
	if(l>r){
		return 0;
	}
	return sum[r]-sum[l-1];
}
int find(int x){
	int l=0,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(a[mid].x<=x){
			l=mid;
		}
		else{
			r=mid-1; 
		}
	}
	return l;
}
int to_right(int l,int r){
	if(r>n){
		return r;
	}
	int lst=r;
	while(1){
		len-=a[r].x-id;
		id=a[r].x;
		if(len<0){
			break;
		}
		if(p>=pre[r]+sum[l]){
			r++;
		}
		else{
			break;
		}
	}
	ans+=query_sum(lst,r-1);
	return r;
}
int to_left(int l,int r){
	int lst=l;
	while(1){
		len-=id-a[l].x;
		id=a[l].x;
		if(len<0){
			break;
		}
		if(p>=suf[l]+query_sum(r,n)){
			l--;
		}
		else{
			break;
		}
	}
	ans+=query_sum(l+1,lst);
	return l;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].a;
		sum[i]=sum[i-1]+a[i].a;
	}
	a[0].x=-INF;
	a[n+1].x=INF;
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
	}
	for(int i=1;i<=n;i++){
		pre[i]=a[i].a-sum[i-1];
	}
	for(int i=n;i>=1;i--){
		suf[i]=a[i].a-query_sum(i+1,n); 
	}
	while(q--){
		cin>>ans>>id>>len;
		int l=find(id);
		int r=l+1;
		bool flag=0;
		p=ans;
		int llst=-1,rlst=-1;
		while(len>=0){
			if(a[l].a>ans&&a[r].a>ans){
				break;
			}
			if(!flag){
				if(llst==l){
					break;
				}
				r=to_right(l,r);
				flag=1;
				if(r>n){
					break;
				}
				llst=l;
			}
			else{
				if(rlst==r){
					break;
				}
				l=to_left(l,r);
				flag=0;
				if(l<=0){
					break;
				}
				rlst=r;
			}
		}
		cout<<ans;
		if(q){
			cout<<" ";
		}
	}
	cout<<'\n';
	init();
}
int maxx[N];
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].a;
		sum[i]=sum[i-1]+a[i].a;
	}
	a[0].x=-INF;
	a[n+1].x=INF;
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
	}
	for(int i=1;i<=n;i++){
		pre[i]=a[i].a-sum[i-1];
		maxx[i]=max(maxx[i],maxx[i-1]);
	}
	while(q--){
		int ans,id,len;
		cin>>ans>>id>>len;
		int l=1,r=n;
		if(a[1].x-id>len||a[1].a>ans){
			cout<<ans;
			if(q){
				cout<<" ";
			} 
			continue;
		}
		while(l<r){
			int mid=(l+r+1)/2;
			if(a[mid].x-id>len){
				r=mid-1;
			}
			else if(maxx[mid]>ans){
				r=mid-1;
			}
			else{
				l=mid;
			}
		}
		cout<<ans+sum[l];
		if(q){
			cout<<" ";
		}
	}
	cout<<'\n';
	init();
	for(int i=1;i<=n;i++){
		maxx[i]=0;
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		if(C>=15){
			solve1();
		}
		solve(); 
	}
	return 0;
} 

