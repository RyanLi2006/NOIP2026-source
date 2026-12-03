#include<bits/stdc++.h>
using namespace std;

namespace leo{

typedef long long ll;
typedef __int128 i128;

constexpr int N=500005;
int n,q;
ll a[N],x[N],s[N],ans[N];
struct Qry{int b,y,i;ll r;}qs[N];
bool cmp(const Qry&u,const Qry&v){
	return u.y<v.y;
}
enum OP{ADD,POP};
struct opt{OP typ;int tim,val;};
int stk1[N],top1,stk2[N],top2;

void solve(int tid){
	cin>>n>>q;top1=top2=0;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)cin>>qs[i].b>>qs[i].y>>qs[i].r,qs[i].i=i;

	// if(tid==99733){
	// 	cerr<<n<<' '<<q<<endl;
	// 	for(int i=1;i<=n;i++)cerr<<a[i]<<" \n"[i==n];
	// 	for(int i=1;i<=n;i++)cerr<<x[i]-219650129<<" \n"[i==n];
	// 	for(int i=1;i<=q;i++)cerr<<qs[i].b<<' '<<qs[i].y-219650129<<' '<<qs[i].r<<endl;
	// }
	sort(qs+1,qs+1+q,cmp);
	vector<opt>ops;
	for(int i=n;i>=1;i--){
		while(top1&&a[stk1[top1]]-s[stk1[top1]-1]<=a[i]-s[i-1])
			ops.push_back({POP,i,stk1[top1--]});
		stk1[++top1]=i;
		ops.push_back({ADD,i,i});
	}
	for(int _=1,p1p=0;_<=q;_++){
		int p2=int(lower_bound(x+1,x+1+n,qs[_].y)-x);
		int p1=p2-1;
		if(p2==n+1){
			ans[qs[_].i]=qs[_].b;
			continue;
		}
		while(p1p<p1){
			++p1p;
			while(top2&&a[stk2[top2]]+s[stk2[top2]]<=a[p1p]+s[p1p])top2--;
			stk2[++top2]=p1p;
		}
		while(ops.back().tim<p2){
			if(ops.back().typ==ADD){
				top1--;
			}else{
				stk1[++top1]=ops.back().val;
			}
			ops.pop_back();
		}
		// cout<<'!'<<qs[_].i<<' '<<p1<<' '<<p2<<endl;
		// cout<<"STK1:";for(int i=1;i<=top1;i++)cout<<stk1[i]<<" ";cout<<endl;
		// cout<<"STK2:";for(int i=1;i<=top2;i++)cout<<stk2[i]<<" ";cout<<endl;
		int t1=top1,t2=top2;
		ll b=qs[_].b,y=qs[_].y,r=qs[_].r;
		ll ob=b;
		if(y+r<x[p2]){//cout<<"!!!"<<qs[_].i<<endl;
			ans[qs[_].i]=b;
			continue;
		}
		while(r){
			while(t1&&ob-s[p1]>=a[stk1[t1]]-s[stk1[t1]-1]){
				if(r<=x[stk1[t1]]-y){
					int pos=int(upper_bound(x+1,x+1+n,y+r)-x-1);
					//cout<<pos<<' '<<p2-1<<' '<<s[pos]-s[p2-1]<<endl;
					if(pos>p2-1)b+=s[pos]-s[p2-1];
					goto OUT;
				}
				b+=s[stk1[t1]]-s[p2-1];
				p2=stk1[t1]+1;
				r-=x[stk1[t1]]-y;
				y=x[stk1[t1]];
				t1--;
			}
			//cout<<t1<<' '<<b<<endl;
			if(!t1||r<x[stk1[t1]]-y){
				int pos=int(upper_bound(x+1,x+1+n,y+r)-x-1);
				if(pos>p2-1)b+=s[pos]-s[p2-1];
				break;
			}
			b+=s[stk1[t1]-1]-s[p2-1];
			p2=stk1[t1];
			r-=x[stk1[t1]]-y;
			y=x[stk1[t1]];
			if(r==0||b<a[p1])break;
			while(t2&&ob+s[p2-1]>=a[stk2[t2]]+s[stk2[t2]]){
				if(r<=y-x[stk2[t2]]){
					int pos=int(lower_bound(x+1,x+1+n,y-r)-x);
					if(p1>pos-1)b+=s[p1]-s[pos-1];
					goto OUT;
				}
				b+=s[p1]-s[stk2[t2]-1];
				p1=stk2[t2]-1;
				r-=y-x[stk2[t2]];
				y=x[stk2[t2]];
				t2--;
			}//cout<<t2<<' '<<b<<endl;
			if(!t2||r<y-x[stk2[t2]]){
				int pos=int(lower_bound(x+1,x+1+n,y-r)-x);
				if(p1>pos-1)b+=s[p1]-s[pos-1];
				break;
			}//cout<<"qwq"<<endl;
			b+=s[p1]-s[stk2[t2]];//cout<<"111"<<' '<<b<<endl;
			p1=stk2[t2];
			r-=y-x[stk2[t2]];
			y=x[stk2[t2]];
			if(r==0||b<a[p2])break;//cout<<"qwq"<<endl;
		}//cout<<b<<endl;
		OUT:ans[qs[_].i]=b;
	}
	for(int i=1;i<=q;i++)cout<<ans[i]<<" \n"[i==q];//cerr<<tid<<endl;
}

}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	for(int _=1;_<=T;_++)leo::solve(_);
}