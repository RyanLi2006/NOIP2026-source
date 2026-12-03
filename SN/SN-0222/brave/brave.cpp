/*
SN-0222
贺思杰
西安高新第三初级中学 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005; 
int n,q;
int a[N],x[N],pre[N],nxt[N],pp[N];
void solve(int ii){
	int n,q;cin>>n>>q;
//	if(ii==129){
//		cout<<n<<" "<<q<<endl;
//	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	//	if(ii==129){
	//		cout<<a[i]<<" ";
	//	}
	}
//	if(ii==129)cout<<endl;
	for(int i=1;i<=n;i++){
		cin>>x[i];
	//	if(ii==129){
	//		cout<<x[i]<<" ";
	//	}
	}
//if(ii==129){
//	cout<<endl;
//		}
	if(ii>=15&&ii<=17){
		int sm=0;
		for(int i=1;i<=n;i++){
			pre[i]=max(pre[i-1],a[i]-sm);
			pp[i]=pp[i-1]+a[i];
			sm+=a[i];
		}
		for(int qq=1;qq<=q;qq++){
			int b,y,r,L=1,R=n,ans=0;
			cin>>b>>y>>r;
			while(L<=R){
				int mid=L+R>>1;
				if(b>=pre[mid]&&(x[mid]-y)<=r){
					ans=pp[mid];
					L=mid+1;
				}else{
					R=mid-1;
				}
			}
			cout<<b+ans;if(qq!=q)cout<<' ';
		}
		cout<<'\n';
		return ;
	}
	x[0]=-1e16;
	x[n+1]=1e16;
	for(int qq=1;qq<=q;qq++){
		
		for(int i=1;i<=n;i++){
			pre[i]=i-1;
			nxt[i]=i+1;
		}
		int b,y,r;
		cin>>b>>y>>r;
//		if(ii==129){
//			cout<<b<<" "<<y<<" "<<r<<endl;
//		}
		if(y>x[n]){
		//	if(ii==129){
			cout<<b;
			if(qq!=q)cout<<' ';
		//	}
			continue;
		}
		int now=0,is=0,f=1,tm=0;
		int L=1,R=n;
		while(L<=R){
			int mid=L+R>>1;
			if(x[mid]>=y){
				now=mid;
				R=mid-1;
			}else{
				L=mid+1;
			}
		}
		tm+=(x[now]-y);
	//	cout<<"now___"<<now<<endl;
		for(int i=1;now!=0;i++){
		
			if(tm>r)break;
			if(now==0)break;
		//	if(ii==129){
		//		cout<<i<<" "<<"bbb"<<now<<" "<<b<<"\n";
		//	}
	//		cout<<"OEPWU_now"<<i<<endl;
			if(b>=a[now]){
				is=0;
				b+=a[now];
				pre[nxt[now]]=pre[now];
				nxt[pre[now]]=nxt[now];
				if(f==1){
					tm+=(x[nxt[now]]-x[now]);
					now=nxt[now];
				}else{
					tm+=(x[now]-x[pre[now]]);
					now=pre[now];
				}
			}else{
				f*=-1;
				if(is)break;
				is=1;
					if(f==1){
					tm+=(x[nxt[now]]-x[now]);
					now=nxt[now];
				}else{
					tm+=(x[now]-x[pre[now]]);
					now=pre[now];
				}
			}
		}
	//	if(ii==129){
		cout<<b;if(qq!=q)cout<<' ';	
	//	}
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	system("fc brave7.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve(c);
	} 
//	if(system("fc brave7.ans brave.out")){
//		cerr<<"NO";
//	}else{
//		cerr<<"YES";
//	}
}
//6 7 7 8 8 6
