#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,T,n,q;
struct Node{int x,id;}a[N];
long long b[N],d[N];
set<int> s;
vector<int> v;
map<int,int> mp;
void C(){
    long long x=0;
    for(int i=1;i<=n;i++){
	    if(x>=a[i].x) b[i]=b[i-1],x+=a[i].x;
	    else b[i]=b[i-1]+(a[i].x-x),x=2*a[i].x;
	    d[i]=a[i].x+d[i-1];
	}	
	for(int i=1;i<=q;i++){
        long long val,t; int id;
        scanf("%lld%d%lld",&val,&id,&t);
        int l=1,r=n,mid; a[0].id=id;
        while(l<=r){
		    mid=(l+r)>>1;
		    if(a[mid].id-id<=t&&b[mid]<=val) l=mid+1;
		    else r=mid-1;
		}
		printf("%lld ",d[l-1]+val);
    }
    printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
		scanf("%d%d",&n,&q);
		if(c<15) s.clear(),mp.clear();
		for(int i=1;i<=n;i++) scanf("%d",&a[i].x);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].id);
			if(c<15) s.insert(a[i].id);
			if(c<15) mp[a[i].id]=a[i].x;
		}
		if(c>=15&&c<=17){
		    C();
		    continue;
		}
		for(int i=1;i<=q;i++){
		    long long ans,t; int id,op=1,flag=0;
		    scanf("%lld%d%lld",&ans,&id,&t);
		    while(t>0){
		        if(op==1){
					set<int>::iterator it=s.upper_bound(id);
		            if(t<*it-id||it==s.end()){t=0;continue;}
		            t-=*it-id,id=*it;
		            if(mp[*it]>ans){
		                if(flag==1){t=0;continue;}
		                op=0,flag=1;
		            }else{
		                flag=0,ans+=mp[*it];
		                v.push_back(*it),s.erase(it);
		            }
		        }else{
					set<int>::iterator it=s.lower_bound(id);
		            if(it==s.begin()){t=0;continue;}
		            else it--;
		            if(t<id-*it){t=0;continue;}
		            t-=id-*it,id=*it;
		            if(ans<mp[*it]){
		                if(flag==1){t=0;continue;}
		                op=1,flag=1;
		            }else{
		                flag=0,ans+=mp[*it];
		                v.push_back(*it),s.erase(it);
		            }
		        } 
		    }
		    printf("%lld ",ans);
		    while(v.size()) s.insert(v.back()),v.pop_back();
		}
		printf("\n");
    }
    return 0;
}
