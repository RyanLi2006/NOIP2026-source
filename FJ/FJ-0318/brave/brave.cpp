#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
struct node{
	ll k,s;
};
struct node1{
	int l,r;
	ll w;
}tr[200005];
node p[500005];
ll u[500005],v[500005];
void build(int i,int u,int v){
   	tr[i].l=u;
   	tr[i].r=v;
   	if(u==v){
   		tr[i].w=p[u].k;
   		return;
	} 
	int mid=(tr[i].l+tr[i].r)/2;
	build(i*2,u,mid);
	build(i*2+1,mid+1,v);
	tr[i].w=max(tr[i*2].w,tr[i*2+1].w);
	return;
}
ll que(int i,int u,int v){
	ll ans=-1e18;
	if(tr[i].l>=u&&tr[i].r<=v){
		ans=max(ans,tr[i].w);
		return ans;
	}
	if(tr[i*2].r>=u) ans=max(ans,que(i*2,u,v));
	if(tr[i*2+1].l<=v) ans=max(ans,que(i*2+1,u,v));
	return ans;
}
bool cmp(node a,node b){
	return a.s<b.s;
}
int get_id(int idx){
	return lower_bound(v+1,v+1+n,idx)-v;
}
int get_id2(int idx){
	return upper_bound(v+1,v+1+n,idx)-v;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		for(int i=1;i<=n;i++) p[i].k=p[i].s=0;
		scanf("%d%d",&n,&q);
		
		for(int i=1;i<=n;i++){
			cin>>p[i].k;
			u[i]=p[i].k;
		}
		for(int i=1;i<=n;i++){
			cin>>p[i].s;
			v[i]=p[i].s;
		}
        if(c<15||c>17) build(1,1,n);
        ll pre1[200005];
        for(int i=1;i<=n;i++){
        	pre1[i]=pre1[i-1]+p[i].k;
		}
		while(q--){
		    ll b,y,r;
		    cin>>b>>y>>r;
		    int id=get_id(y);
		    ll ss=y,la1=id,la2=id-1;
		    
		    while(r){
			    int le=la1,rr=n;
			    if(p[la1].k<=b){
				        while(le<rr){
					    	ll mid=(le+rr+1)/2;
					    	if(que(1,id,mid)>b+pre1[mid-1]-pre1[id-1]){
					    		rr=mid-1;
							}else{
								le=mid;
							}
						}
						
						if(r<p[le].s-ss){
						    cout<<b+pre1[get_id2(ss+r)-1]-pre1[la1-1]<<" ";	
						    break;
						} 
						b+=pre1[le]-pre1[la1-1];
						la1=le+1;
						r-=p[le].s-ss;	    
						ss=p[le].s;	
						le=1,rr=id-1;			    	
				}
			    if(la1>n){
			    	cout<<b<<" ";
			    	break;
				}
	            if(p[la2].k<=b){
				    while(le<rr){
				    	ll mid=(le+rr+1)/2;
				    	if(que(1,mid,id)>b+pre1[id-1]-pre1[mid]){
				    		le=mid+1;
						}else{
							rr=mid;
						}
					}
					if(r<ss-p[rr].s){
						cout<<b+pre1[la2]-pre1[get_id(ss-r)-1]<<" ";	
						break;
					}
					b+=pre1[la2]-pre1[rr-1];
					la2=rr-1;
					r-=ss-p[rr].s;	    
					ss=p[rr].s;		            	
				}
				if(la2<1){
					cout<<b<<" ";
					break;
				}

			}
			cout<<endl;
		}
	}
	return 0;
}
