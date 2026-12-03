#include<bits/stdc++.h>
using namespace std;
const int N=5e5;
typedef long long ll;

int n,q;
ll v[N+5],loca[N+5],sum[N+5],ned[N+5],mxa;

ll get_ans(ll now,ll face,ll vnow,ll l,ll r,ll tim){
	if(r==1){
		/*
		cout<<endl<<"debug"<<endl;
		for(int i=1;i<=n;i++)
			cout<<ned[i]<<' ';
		cout<<endl;
		*/ 
		int t1=upper_bound(loca+1,loca+1+n,now+tim)-loca;
		t1--;
		int t2=upper_bound(ned+1,ned+1+n,vnow)-ned;
		t2--;
		return vnow+sum[min(t1,t2)];
	}
	while(1){
		//cout<<endl<<"位于:"<<now<<" 面向:"<<face<<" 攻击力:"<<vnow<<" 左侧位置:"<<l<<" 右侧位置:"<<r<<" 剩余时间:"<<tim<<endl;
		if((l<1 || vnow<v[l]) && (r>n || vnow<v[r]))
			return vnow;
		if(face==1){
			if(r>n) return vnow;
			if(vnow>=mxa){
				int t=upper_bound(loca+1,loca+1+n,now+tim)-loca;
				//cout<<endl<<"debug:"<<r<<' '<<t-1<<' '<<sum[t-1]-sum[r-1]<<endl;
				vnow+=max(0ll,sum[t-1]-sum[r-1]);
				return vnow;
			}
			if(vnow>=v[r]){
				tim-=loca[r]-now;
				if(tim<0) return vnow;
				vnow+=v[r];
				now=loca[r];
				r++;
			}else{
				if(l<1) return vnow;
				tim-=loca[r]-now+(loca[r]-loca[l]);
				if(tim<0) return vnow;
				vnow+=v[l];
				now=loca[l];
				face=0;
				l--;
			}
		}else{
			if(vnow>=mxa){
				int t=lower_bound(loca+1,loca+1+n,now-tim)-loca;
				//cout<<endl<<"debug:"<<t<<' '<<l<<' '<<sum[t]-sum[l-1]<<endl;
				vnow+=max(0ll,sum[l]-sum[t-1]);
				return vnow;
			}
			if(l<1) return vnow;
			if(vnow>=v[l]){
				tim-=now-loca[l];
				if(tim<0) return vnow;
				vnow+=v[l];
				now=loca[l];
				l--;
			}else{
				if(r>n) return vnow;
				tim-=now-loca[l]+(loca[r]-loca[l]);
				if(tim<0) return vnow;
				vnow+=v[r];
				now=loca[r];
				face=1;
				r++;
			}
		}
	}
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>v[i];
		sum[i]=sum[i-1]+v[i];
		mxa=max(mxa,v[i]);
		ned[i]=max(max(0ll,ned[i-1]),v[i]-sum[i-1]);
	}
	for(int i=1;i<=n;i++)
		cin>>loca[i];
	for(int i=1;i<=q;i++){
		ll b,y,r;
		cin>>b>>y>>r;
		int t=upper_bound(loca+1,loca+n+1,y)-loca;
		cout<<get_ans(y,1,b,t-1,t,r)<<' ';
	}
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); 
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
} 
