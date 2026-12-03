#include<bits/stdc++.h>
using namespace std;
struct node {
  long long s,max1,max2;
  int tag;
  node():s(0),max1(0),max2(0),tag(0) {}
  node(long long s,long long max1,long long max2,int tag) {
    this->s=s;
    this->max1=max1;
    this->max2=max2;
    this->tag=tag;
  }
};
int cid,T,n,q,cur,lt,rt,mid,p,dir;
long long b,t,r;
int a[500005],x[500005];
long long pre[500005],suf[500005],maxx[500005];
map<int,int> m;
vector<int> id;
node tr[2000005];
node merge(node a,node b) {
  return node(a.s+b.s,max(a.max1,b.max1-a.s),max(a.max2-b.s,b.max2),0);
}
void pushdown(int p) {
  if(tr[p].tag) {
    tr[p*2].tag=tr[p*2|1].tag=true;
    tr[p*2].s=tr[p*2].max1=tr[p*2].max2=tr[p*2|1].s=tr[p*2|1].max1=tr[p*2|1].max2=0;
    tr[p].tag=0;
  }
}
void build(int p,int l,int r) {
  if(l==r) {
    tr[p].s=tr[p].max1=tr[p].max2=a[l];
    tr[p].tag=0;
    return;
  }
  int mid=(l+r)>>1;
  build(p*2,l,mid);
  build(p*2|1,mid+1,r);
  tr[p]=merge(tr[p*2],tr[p*2|1]);
}
void change(int p,int l,int r,int x,int y) {
  if(x<=l && r<=y) {
    tr[p].s=tr[p].max1=tr[p].max2=0;
    tr[p].tag=true;
    return;
  }
  pushdown(p);
  int mid=(l+r)>>1;
  if(x<=mid)
    change(p*2,l,mid,x,y);
  if(y>mid)
    change(p*2|1,mid+1,r,x,y);
  tr[p]=merge(tr[p*2],tr[p*2|1]);
}
node ask(int p,int l,int r,int x,int y) {
  if(x<=l && r<=y)
    return tr[p];
  pushdown(p);
  int mid=(l+r)>>1;
  if(x<=mid && y>mid)
    return merge(ask(p*2,l,mid,x,y),ask(p*2|1,mid+1,r,x,y));
  else
  if(x<=mid)
    return ask(p*2,l,mid,x,y);
  else
    return ask(p*2|1,mid+1,r,x,y);
}
int main() {
  freopen("brave.in","r",stdin);
  freopen("brave.out","w+",stdout);
  ios::sync_with_stdio(0);
  cout.tie(0);
  cin>>cid>>T;
  while(T--) {
    cin>>n>>q;
    for(int i=1;i<=n;i++)
      cin>>a[i];
    m.clear();
    for(int i=1;i<=n;i++) {
      cin>>x[i];
      m[x[i]]=i;
	}
    for(int i=1;i<=n;i++) {
      pre[i]=pre[i-1]+a[i];
      maxx[i]=max(maxx[i-1],a[i]-pre[i-1]);
	}
    suf[n+1]=0;
    for(int i=n;i>=1;--i)
      suf[i]=suf[i+1]+a[i];
    while(q--) {
      cin>>b>>cur>>r;
      if(cur<x[1]) {
        lt=1,rt=upper_bound(x+1,x+n+1,cur+r)-x-1; p=0;
        while(lt<=rt) {
          mid=(lt+rt)>>1;
          if(maxx[mid]<=b)
            p=mid,lt=mid+1;
          else
            rt=mid-1;
		}
		b+=pre[p];
	  }
	  else
	  if(r<=1000) {
	    dir=1;
		for(int t=1;t<=r;t++) {
	      cur+=dir;
	      if(m.count(cur)) {
	        if(b>=a[m[cur]]) {
	          b+=a[m[cur]];
	          id.emplace_back(m[cur]);
	          m.erase(cur);
			}
			else
			  dir=-dir;
		  }
		}
		for(int i=0;i<id.size();i++)
		  m[x[id[i]]]=id[i];
		id.clear();
	  }
	  else {
	    t=0; build(1,1,n);
	    while(t<r) {
          int flag=0;
          int left=upper_bound(x+1,x+n+1,cur)-x,right=upper_bound(x+1,x+n+1,cur+r-t)-x-1;
		  if(left>right)
            break;
          lt=left,rt=right; p=left-1;
          while(lt<=rt) {
            mid=(lt+rt)>>1;
            if(ask(1,1,n,left,mid).max1<=b)
              p=mid,lt=mid+1;
            else  rt=mid-1;
		  }
		  if(p>=left) {
		    long long s=ask(1,1,n,left,p).s;
		    if(s) {
		      flag=true;
		      b+=s;
		      change(1,1,n,left,p);
		    }
		  }
		  p++;
		  if(p>n)
		    break;
		  t=t+x[p]-cur;
		  cur=x[p];
		  if(t>=r)
		    break;
		  left=lower_bound(x+1,x+n+1,cur-r+t)-x,right=lower_bound(x+1,x+n+1,cur)-x-1;
		  if(left>right)
		    break;
		  lt=left,rt=right; p=right+1;
		  while(lt<=rt) {
		    mid=(lt+rt)>>1;
		    if(ask(1,1,n,mid,right).max2<=b)
		      p=mid,rt=mid-1;
		    else  lt=mid+1;
		  }
		  if(p<=right) {
		    long long s=ask(1,1,n,p,right).s;
		    if(s) {
		      flag=true;
		      b+=s;
		      change(1,1,n,p,right);
		    }
		  }
		  --p;
		  if(p==0)
		    break;
		  t=t+cur-x[p];
		  cur=x[p];
		  if(flag==0)
		    break;
	    }
	  }
	  cout<<b<<' ';
	}
	cout<<'\n';
  }
}

