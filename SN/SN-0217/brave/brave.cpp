#include<iostream>
#include<algorithm>
#define int long long
#define lid id<<1
#define rid id<<1|1
using namespace std;
const int N=5e5+5; 
int c,T,n,q,a[N],x[N],suma[N],p1[N],p2[N],max_p1[N<<2],max_p2[N<<2];
inline void build(int id,int l,int r){
	if(l==r){
		max_p1[id]=p1[l];
		max_p2[id]=p2[l];
		return;
	}
	int mid=(l+r)>>1;
	build(lid,l,mid);
	build(rid,mid+1,r);
	max_p1[id]=max(max_p1[lid],max_p1[rid]);
	max_p2[id]=max(max_p2[lid],max_p2[rid]);
}
inline int query_suf_1(int id,int l,int r,int x,int y,int k){
	int mid=(l+r)>>1;
	if(x<=l && r<=y){
		if(max_p1[id]<k) return 2e9;
		if(l==r) return l;
		if(max_p1[lid]>=k) return query_suf_1(lid,l,mid,x,y,k);
		return query_suf_1(rid,mid+1,r,x,y,k);
	}
	int pos=2e9;
	if(x<=mid) pos=query_suf_1(lid,l,mid,x,y,k);
	if(y>mid) pos=min(query_suf_1(rid,mid+1,r,x,y,k),pos);
	return pos;
}
inline int query_suf_2(int id,int l,int r,int x,int y,int k){
	int mid=(l+r)>>1;
	if(x<=l && r<=y){
		if(max_p2[id]<k) return 0;
		if(l==r) return l;
		if(max_p2[rid]>=k) return query_suf_2(rid,mid+1,r,x,y,k);
		return query_suf_2(lid,l,mid,x,y,k);
	}
	int pos=0;
	if(x<=mid) pos=query_suf_2(lid,l,mid,x,y,k);
	if(y>mid) pos=max(query_suf_2(rid,mid+1,r,x,y,k),pos);
	return pos;
}
signed main(){
	freopen("brave10.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cnt=0;
	cin>>c>>T;
	while(T){
		cnt++;
		T--;
		cin>>n>>q;
//		if(cnt==140) cout<<n<<" "<<q<<"\n";
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
			p1[i]=a[i]-suma[i-1];
			p2[i]=a[i]+suma[i];
//			if(cnt==140) cout<<a[i]<<" ";
//			cout<<"i="<<i<<" p1="<<p1[i]<<" p2="<<p2[i]<<"\n";
		}
//		if(cnt==140) cout<<"\n";
		build(1,1,n);
		for(int i=1;i<=n;i++){
			cin>>x[i];
//			if(cnt==140) cout<<x[i]<<" ";
		}
//		if(cnt==140) cout<<"\n";
        x[0]=x[1]-1;
		x[n+1]=x[n]+1;
		for(int i=1,b,y,r,ls,rs;i<=q;i++){
			cin>>b>>y>>r;
			ls=y,rs=y;
			int flagl=0,flagr=0;
//			if(cnt==140) cout<<b<<" "<<y<<" "<<r<<"\n";
//			continue;
			int d=1;
			while(1){
//				cout<<"y="<<y<<" b="<<b<<" r="<<r<<" d="<<d<<"\n";
				if(d>0){
					if(y>=x[n]){
						cout<<b;
						break;
					}
					int pos=upper_bound(x+1,x+n+1,y)-x;
					int ed=upper_bound(x+1,x+n+2,y+r)-x-1;
					int last=query_suf_1(1,1,n,pos,n,b-suma[pos-1]+1);
					if(last==2e9) last=n+1;
//					cout<<"y="<<y<<" b="<<b<<" r="<<r<<" pos="<<pos<<" ed="<<ed<<" last="<<last<<"\n";
					if(ed<last){
						cout<<b+suma[ed]-suma[pos-1];
						break;
					}
					if(last==n+1){
						cout<<b+suma[n]-suma[pos-1];
						break;
					}
					if(b+suma[last-1]-suma[pos-1]<a[last]){
						b+=suma[last-1]-suma[pos-1];
						r-=x[last]-y+x[last]-ls;
						d=-1;
						if(r>0 && (rs!=x[last]-1 || !flagl)) y=ls,rs=x[last]-1,flagr=1;	
						else{
							cout<<b;
							break;
						}
					}
					else {
						cout<<b+suma[n]-suma[pos-1];
						break;
					}
				}
				else {
					if(y<=x[1]){
						cout<<b;
						break;
					}
					int pos=lower_bound(x+1,x+n+1,y)-x-1;
					int fi=lower_bound(x,x+n+1,y-r)-x;
					int last=query_suf_2(1,1,n,1,pos,b+suma[pos]+1);
//					cout<<"y="<<y<<" b="<<b<<" r="<<r<<" pos="<<pos<<" fi="<<fi<<" last="<<last<<"\n"; 
					if(last<fi){
						cout<<b+suma[pos]-suma[fi-1];
						break;
					}
					if(!last){
					    cout<<b+suma[pos];
				    	break;
					}
					if(b+suma[pos]-suma[last]<a[last]){
						b+=suma[pos]-suma[last];
						r-=y-x[last]+rs-x[last];
						d=1;
						if(r>0 && (ls!=x[last]+1 || !flagr)) y=rs,ls=x[last]+1,flagl=1;
						else {
							cout<<b;
							break;
						}
					}
					else {
						cout<<b+suma[pos];
						break;
					}
				}
			}
			if(i<q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
