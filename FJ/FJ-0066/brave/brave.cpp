#include<bits/stdc++.h>
#define N 500010
using namespace std;
typedef long long ll;
ll T,n,q,a[N],pre[N],suf[N],pos[N],ans[N];
struct Ques { ll b,t,l,r,id; } ;
vector<Ques> ques[2][N];
struct Stack{
	ll st[N],tp;
	inline void clear() { tp=0; }
	inline void push(ll x) { st[++tp]=x; }
	inline void pop() { --tp; }
	inline ll top() { return st[tp]; }
	inline bool empty() { return tp==0; }
}stk;
void work(){
	memset(pre,0,sizeof(ll)*(n+5)); memset(suf,0,sizeof(ll)*(n+5));
	memset(a,0,sizeof(ll)*(n+5)); memset(pos,0,sizeof(ll)*(n+5));
	memset(ans,0,sizeof(ll)*(n+5));
	for(int i=1;i<=n;++i) ques[0][i].clear(), ques[1][i].clear();
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]), pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;++i) scanf("%lld",&pos[i]);
	// if(T==100000-99721){
	// 	puts("==============================");
	// 	printf("%lld %lld\n",n,q);
	// 	for(int i=1;i<=n;++i) printf("%lld ",a[i]); puts("");
	// 	for(int i=1;i<=n;++i) printf("%lld ",pos[i]); puts("");
	// }
	for(int i=n;i>=1;--i) suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=q;++i){
		ll b,x,t; scanf("%lld%lld%lld",&b,&x,&t); ans[i]=b;
		// if(T==100000-99721) printf("%lld %lld %lld\n",b,x,t);
		int idx=lower_bound(pos+1,pos+1+n,x)-pos;
		if(pos[idx]-x>t || x>pos[n]) continue;
		// printf("ok: %d ",i);
		if(a[idx]<=b) ques[0][idx].push_back((Ques){b,t-(pos[idx]-x),idx-1,idx,i});
		else{
			if(idx>1 && pos[idx]-x+pos[idx]-pos[idx-1]<=t)
				if(a[idx-1]<=b) ques[1][idx-1].push_back((Ques){b,t-(pos[idx]-x+pos[idx]-pos[idx-1]),idx-1,idx,i});
		}
	} // puts("");
	int now=0,looptot=0;
	while(true){
		bool flag=false; ++looptot;
		if(now){
			stk.clear();
			for(int i=1;i<=n;++i){
				while(!stk.empty() && suf[stk.top()+1]-a[stk.top()]>=suf[i+1]-a[i]) stk.pop();
				stk.push(i);
				for(auto j:ques[1][i]){
					int l=1,r=stk.tp,mid;
					while(l<r){
						mid=l+r+1>>1;
						if(suf[stk.st[mid]+1]-a[stk.st[mid]]<suf[i+1]-j.b) l=mid;
						else r=mid-1;
					}
					if(l==1 && suf[stk.st[l]+1]-a[stk.st[l]]>=suf[i+1]-j.b){
						int idx=lower_bound(pos+1,pos+1+n,pos[i]-j.t)-pos;
						ans[j.id]+=suf[idx]-suf[i+1];
						continue;
					}
					int p=stk.st[l];
					// printf("now for 1: %d %lld %lld %lld %lld %lld %lld\n",i,j.t,j.id,p,j.b,j.l,j.r);
					if(pos[i]-pos[p]>=j.t){
						// puts("ccc");
						int idx=lower_bound(pos+1,pos+1+n,pos[i]-j.t)-pos;
						ans[j.id]+=suf[max(idx,p+1)]-suf[i+1];
					}else if(pos[i]-pos[p]+pos[j.r]-pos[p]>j.t){
						// puts("bbb");
						ans[j.id]+=suf[p+1]-suf[i+1];
					}else{
						// puts("aaa");
						ans[j.id]+=suf[p+1]-suf[i+1];
						if(j.r<=n && ans[j.id]>=a[j.r])
							ques[0][j.r].push_back((Ques){j.b+suf[p+1]-suf[i+1],j.t-(pos[i]-pos[p]+pos[j.r]-pos[p]),p,j.r,j.id}), flag=true;
					}
				}
			}
			for(int i=1;i<=n;++i) ques[1][i].clear(); now^=1;
		}else{
			stk.clear();
			for(int i=n;i>=1;--i){
				while(!stk.empty() && pre[stk.top()-1]-a[stk.top()]>=pre[i-1]-a[i]) stk.pop();
				stk.push(i);
				for(auto j:ques[0][i]){
					int l=1,r=stk.tp,mid;
					while(l<r){
						mid=l+r+1>>1;
						if(pre[stk.st[mid]-1]-a[stk.st[mid]]<pre[i-1]-j.b) l=mid;
						else r=mid-1;
					}
					// for(int k=1;k<=stk.tp;++k) printf("%lld ",stk.st[k]); puts("");
					if(l==1 && pre[stk.st[l]-1]-a[stk.st[l]]>=pre[i-1]-j.b){
						int idx=upper_bound(pos+1,pos+1+n,pos[i]+j.t)-pos-1;
						// printf("ddd: %d %d\n",i,idx);
						ans[j.id]+=pre[idx]-pre[i-1];
						continue;
					}
					int p=stk.st[l];
					// printf("now for 0: %d %lld %lld %lld %lld %lld %lld %s\n",i,j.t,j.id,p,j.b,j.l,j.r,(l==stk.tp? "Yes":"No"));
					if(pos[p]-pos[i]>=j.t){
						// puts("ccc");
						int idx=upper_bound(pos+1,pos+1+n,pos[i]+j.t)-pos-1;
						ans[j.id]+=pre[min(idx,p-1)]-pre[i-1];
					}else if(pos[p]-pos[i]+pos[p]-pos[j.l]>j.t){
						// puts("bbb");
						ans[j.id]+=pre[p-1]-pre[i-1];
					}else{
						// puts("aaa");
						ans[j.id]+=pre[p-1]-pre[i-1];
						if(j.l>=1 && ans[j.id]>=a[j.l])
							ques[1][j.l].push_back((Ques){j.b+pre[p-1]-pre[i-1],j.t-(pos[p]-pos[i]+pos[p]-pos[j.l]),j.l,p,j.id}), flag=true;
					}
				}
			}
			for(int i=1;i<=n;++i) ques[0][i].clear(); now^=1;
		}
		if(!flag && looptot>=2) break;
	}
	for(int i=1;i<=q;++i) printf("%lld ",ans[i]); puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%*d%lld",&T);
	while(T--) work();
	return 0;
}