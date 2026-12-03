#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+5;
ll a[N],x[N];
ll ans[N];

struct Try{
	ll id,b,r;
	ll pos,cur;
	
	friend bool operator < (Try a,Try b){
		if(a.pos==b.pos) return a.b>b.b;
		else return a.pos>b.pos;
	}
};
priority_queue<Try>ppq,npq;
ll pmemb[N],pmempos[N],nmemb[N],nmempos[N],preb[N],sufb[N],nxt[N],lst[N],tmp[N];
void init(){
	fill(a+1,a+1+N,0);
	fill(x+1,x+1+N,0);
	fill(pmemb+1,pmemb+1+N,0);
	fill(pmempos+1,pmempos+1+N,0);
	fill(nmemb+1,nmemb+1+N,0);
	fill(nmempos+1,nmempos+1+N,0);
	fill(preb+1,preb+1+N,0);
	fill(sufb+1,sufb+1+N,0);
	fill(preb+1,preb+1+N,0);
	fill(nxt+1,nxt+1+N,N);
	fill(lst+1,lst+1+N,0);
	fill(tmp+1,tmp+1+N,0);
	fill(ans+1,ans+1+N,0);
}
int main(){
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	
	while(t--){
		init();
		//cout<<"--------------"<<t<<"--------------"<<'\n';
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			preb[i]+=preb[i-1]+a[i];
		}
		for(ll i=n;i>=1;i--){
			sufb[i]+=sufb[i+1]+a[i];
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=x[n]+1;
		x[0]=x[1]-1;
		for(ll i=1;i<=q;i++){
			ll b,y,r,pos,id,cur;
			cin>>b>>y>>r;
			id=i;
			pos=lower_bound(x+1,x+n+1,y)-x;
			tmp[i]=pos;
			r-=x[pos]-y;
			cur=pos-1;
			ppq.push({id,b,r,pos,cur});
		}
		
		sort(tmp+1,tmp+q+1);
		ll size=unique(tmp+1,tmp+q+1)-tmp-1;
		tmp[size+1]=n+1;
		tmp[0]=0;
		for(ll i=1;i<=size;i++){
			nxt[tmp[i]]=tmp[i+1];
		}
		for(ll i=size;i>=1;i--){
			lst[tmp[i]]=tmp[i-1];
		}
		while(!ppq.empty()||!npq.empty()){
			while(!ppq.empty()){
				
				auto q=ppq.top();
				ppq.pop();
				//cout<<q.id<<" "<<q.b<<" "<<q.r<<" "<<q.pos<<" "<<q.cur<<'\n';
				if(q.pos>n){
					ans[q.id]=q.b;
					continue;
				}
				if(q.b<a[q.pos]&&q.b<a[q.cur]){
					ans[q.id]=q.b;
					continue;
				}
				
				ll end=nxt[q.pos];
				ll nw=q.pos;
				if(q.r<0){
					ans[q.id]=q.b;
					continue;
				}
				if(pmemb[q.pos]!=0){
					//cout<<pmempos[q.pos]<<"\n";
					if(q.r-(x[pmempos[q.pos]]-x[q.pos])>=0){
						q.r-=x[pmempos[q.pos]]-x[q.pos];
						q.b+=pmemb[q.pos];
						q.pos=pmempos[q.pos];
					}
					else{
						ll fend=upper_bound(x+1,x+n+1,q.r+x[q.pos])-x-1;
						//cout<<fend<<'\n';
						q.b+=preb[fend]-preb[q.pos-1];
						ans[q.id]=q.b;
						continue;
					}
				}
				ll flag=0;
				ll sumb=0;
				//cout<<"x"<<'\n';
				while(q.pos<end){
					if(q.r<0){
						flag=1;
						ans[q.id]=q.b;
						break;
					}
					if(q.b>=a[q.pos]){
						q.b+=a[q.pos];
						sumb+=a[q.pos];
						q.pos++;
						q.r-=x[q.pos]-x[q.pos-1];
					}
					else{
						pmemb[nw]+=sumb;
						pmempos[nw]=q.pos;
						swap(q.pos,q.cur);
						q.r-=x[q.cur]-x[q.pos];
						npq.push({q.id,q.b,q.r,q.pos,q.cur});
						flag=1;
						break;
					}
				}
				
				if(flag){
					continue;
				}
				pmemb[nw]+=sumb;
				pmempos[nw]=q.pos;
				ppq.push({q.id,q.b,q.r,q.pos,q.cur});
			}
			while(!npq.empty()){
				auto q=npq.top();
				npq.pop();
				//cout<<q.id<<" "<<q.b<<" "<<q.r<<" "<<q.pos<<" "<<q.cur<<'\n';
				if(q.pos<1){
					ans[q.id]=q.b;
					continue;
				}
				if(q.b<a[q.pos]&&q.b<a[q.cur]){
					ans[q.id]=q.b;
					continue;
				}
				
				ll end=lst[q.pos];
				ll nw=q.pos;
				if(q.r<0){
					ans[q.id]=q.b;
					continue;
				}
				if(nmemb[q.pos]!=0){
					
					if(q.r-(x[q.pos]-x[nmempos[q.pos]])>=0){
						q.r-=x[q.pos]-x[nmempos[q.pos]];
						q.b+=nmemb[q.pos];
						q.pos=nmempos[q.pos];
					}
					else{
						ll fend=lower_bound(x+1,x+n+1,x[q.pos]-q.r)-x;
						q.b+=sufb[fend]-sufb[q.pos+1];
						ans[q.id]=q.b;
						continue;
					}
				}
				
				ll flag=0;
				ll sumb=0;
				
				while(q.pos>end){
					
					if(q.r<0){
						flag=1;
						ans[q.id]=q.b;
						break;
					}
					if(q.b>=a[q.pos]){
						q.b+=a[q.pos];
						sumb+=a[q.pos];
						q.pos--;
						q.r-=x[q.pos+1]-x[q.pos];
					}
					else{
						
						nmemb[nw]+=sumb;
						nmempos[nw]=q.pos;
					    q.r-=x[q.cur]-x[q.pos];
						swap(q.pos,q.cur);
						ppq.push({q.id,q.b,q.r,q.pos,q.cur});
						flag=1;
						break;
					}
				}
				
				if(flag){
					continue;
				}
				nmemb[nw]+=sumb;
				nmempos[nw]=q.pos;
				npq.push({q.id,q.b,q.r,q.pos,q.cur});
			}
		}
		for(ll i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<'\n';
	}
} 
