#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int tid,n,q,a[N],x[N],LG2[N];
ll s[N],mx[21][N],pmx[21][N],pmn[21][N];
ll qry(int L,int R){
	int len=R-L+1;len=LG2[len];
	return max(mx[len][L],mx[len][R-(1<<len)+1]);
}
ll qid(int L,int R,bool o){
	int len=R-L+1;len=LG2[len];
	if(o){
		if(mx[len][L]>mx[len][R-(1<<len)+1])return pmn[len][L];
		if(mx[len][L]<mx[len][R-(1<<len)+1])return pmn[len][R-(1<<len)+1];
		return min(pmn[len][L],pmn[len][R-(1<<len)+1]);
	}else{
		if(mx[len][L]>mx[len][R-(1<<len)+1])return pmx[len][L];
		if(mx[len][L]<mx[len][R-(1<<len)+1])return pmx[len][R-(1<<len)+1];
		return max(pmx[len][L],pmx[len][R-(1<<len)+1]);
	}
}
struct nd{int l,r;ll w,tim;bool dir;};

void solve(){
	cin>>n>>q;tid++;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	s[0]=0;for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i)mx[0][i]=a[i],pmx[0][i]=pmn[0][i]=i;
	for(int j=1;(1<<j)<=n;++j)
		for(int i=1;i+(1<<j)-1<=n;++i){
			mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<(j-1))]);
			if(mx[j-1][i]>mx[j-1][i+(1<<(j-1))]){
				pmx[j][i]=pmx[j-1][i];
				pmn[j][i]=pmn[j-1][i];
			}else if(mx[j-1][j]<mx[j-1][i+(1<<(j-1))]){
				pmx[j][i]=pmx[j-1][i+(1<<(j-1))];
				pmn[j][i]=pmn[j-1][i+(1<<(j-1))];
			}else{
				pmx[j][i]=max(pmx[j-1][i],pmx[j-1][i+(1<<(j-1))]);
				pmn[j][i]=min(pmn[j-1][i],pmn[j-1][i+(1<<(j-1))]);
			}
		}
	while(q--){
		ll w,pos,tim,lp,rp,ans=0;cin>>w>>pos>>tim;ans=w;
		map<pair<int,int>,int>mp[2];
		if(pos>x[n]){cout<<w<<" ";continue;}
		int upos=upper_bound(x+1,x+n+1,pos)-x;
		if(w<a[upos]&&w<a[upos-1]){cout<<w<<" ";continue;}
		if(tim<(x[upos]-pos)&&tim<(pos-x[upos-1])){cout<<w<<" ";continue;}
		queue<nd>Q;
		if(w>=a[upos]&&tim>=x[upos]-pos){
			if(w+a[upos]>=a[upos+1])
				Q.push({upos,upos,w+a[upos],tim-(x[upos]-pos),true});
			else
				Q.push({upos,upos,w+a[upos],tim-(x[upos]-pos),false});
		}else if(w>=a[upos-1]&&w<a[upos]&&tim>=(x[upos]-pos+x[upos]-x[upos-1])){
			if(w+a[upos-1]>=a[upos-2])
				Q.push({upos-1,upos-1,w+a[upos-1],tim-(x[upos]-pos+x[upos]-x[upos-1]),false});
			else 
				Q.push({upos-1,upos-1,w+a[upos-1],tim-(x[upos]-pos+x[upos]-x[upos-1]),true});
		}
		while(!Q.empty()){
			int lp=Q.front().l,rp=Q.front().r;
			ll w=Q.front().w,t=Q.front().tim;
			bool nwd=Q.front().dir;Q.pop();
			if(mp[nwd].find({lp,rp})!=mp[nwd].end()&&mp[nwd][{lp,rp}]>=5)continue;
			mp[nwd][{lp,rp}]++;
			ans=max(ans,w);
			if(nwd){
				t-=abs(x[rp]-x[lp]);
				if(t<0)break;
				int lo=rp,hi=n;
				while(lo<hi){
					int mid=(lo+hi+1)>>1;
					int mxp=qid(rp,mid,1);
					if(qry(rp,mid)<=w+((mxp-1>=rp)?s[mxp-1]-s[rp]:0)&&t>=abs(x[mid]-x[rp]))lo=mid;
					else hi=mid-1;
				}
				if(lo>=rp&&qry(rp,lo)<=w+((lo>=rp)?s[lo]-s[rp]:0)&&t>=abs(x[lo]-x[rp])){
					w+=s[lo]-s[rp];
					t-=abs(x[lo]-x[rp+1]);
					if(t>=0&&(lo>rp||lp==rp)&&lo<n)
						Q.push({lp,lo,w,t,!nwd});
				}
				ans=max(ans,w);
			}else{
				t-=abs(x[rp]-x[lp]);
				if(t<0)break;
				int lo=1,hi=lp;
				while(lo<hi){
					int mid=(lo+hi)>>1;
					int mnp=qid(mid,lp,0);
					if(qry(mid,lp)<=w+((lp-1>=mnp)?s[lp-1]-s[mnp]:0)&&t>=abs(x[lp]-x[mid]))hi=mid;
					else lo=mid+1;
				}
				if(lo<=lp&&qry(lo,lp)<=w+(s[lp-1]-s[lo-1])&&t>=abs(x[lp]-x[lo])){
					w+=s[lp-1]-s[lo-1];
					t-=abs(x[lp]-x[lo]);
					if(t>=0&&(lo<lp||lp==rp)&&lo>1)
						Q.push({lo,rp,w,t,!nwd});
				}
				ans=max(ans,w);
			}
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
	return;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	LG2[1]=0;for(int i=2;i<N;++i)LG2[i]=LG2[i>>1]+1;
	int cid,T;cin>>cid>>T;
	while(T--)solve();
	return 0;
}
