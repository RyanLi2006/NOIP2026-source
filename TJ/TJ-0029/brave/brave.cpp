#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+10;

int arr[N],pos[N],lsum[N],rsum[N],n,rd[N],ld[N];

struct Tree{
	int l,r,minn1,minn2;
}tre[N*4];

void pushup(int x){
	tre[x].minn1=max(tre[x<<1].minn1,tre[(x<<1)+1].minn1);
	tre[x].minn2=max(tre[x<<1].minn2,tre[(x<<1)+1].minn2);
	return ;
}

void build_tre(int x,int l,int r){
	tre[x].l=l;
	tre[x].r=r;
	if(l==r){
		tre[x].minn1=ld[l];
		tre[x].minn2=rd[l];
		return ;
	}
	int mid=(l+r)>>1;
	build_tre(x<<1,l,mid);
	build_tre((x<<1)+1,mid+1,r);
	pushup(x);
	return ;
} 

int query(int x,int l,int r,int p){
	if(tre[x].l>=l && tre[x].r<=r){
		if(p==1){
			return tre[x].minn1;
		}else{
			return tre[x].minn2;
		}
	}
	int mid=(tre[x].l+tre[x].r)>>1,res=-0x3f3f3f3f3f3f3f3f;
	if(l<=mid){
		res=max(res,query(x<<1,l,r,p));
	}
	if(r>mid){
		res=max(res,query((x<<1)+1,l,r,p));
	}
	return res;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		cin>>n>>q;
		int maxy=-0x3f3f3f3f3f3f3f3f,miny=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;i++){
			cin>>arr[i];
			lsum[i]=lsum[i-1]+arr[i];
		}
		for(int i=n;i>=1;i--){
			rsum[i]=rsum[i+1]+arr[i];
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
			maxy=max(pos[i],maxy);
			miny=min(miny,pos[i]);
		}
		for(int i=1;i<=n;i++){
			ld[i]=arr[i]-lsum[i-1];
			rd[i]=arr[i]-rsum[i+1];
		}
		build_tre(1,1,n);
		pos[n+1]=0x3f3f3f3f3f3f3f3f;
		pos[0]=-0x3f3f3f3f3f3f3f3f;
		while(q--){
			int b,y,rr;
			cin>>b>>y>>rr;
			if(y>pos[n]){
				cout<<b<<' ';
				continue;
			}
			int L=lower_bound(pos+1,pos+1+n,y)-pos-1;
			int lpre=0,rpre=0,eatl=L+1,eatr=L,R=L+1;
			int flag=0;
			//cout<<L<<endl;
			while(rr>0){
				int l=L;
				int r=n;
				while(l<r){
					int mid=(l+r+1)>>1;
					//cout<<query(1,L+1,mid,1)<<endl;//
					if(pos[mid]-y>rr || b+lpre-lsum[L]<query(1,L+1,mid,1)){
						r=mid-1;
					}else{
						l=mid;
					}
				}
				//cout<<'^'<<l<<endl;//
				rr-=(pos[l+1]-y)*2;
				if(l<=eatr){
					flag=1;
				}else{
					flag=0;
				}
				eatr=max(eatr,l);
				rpre=lsum[eatr]-lsum[L];
				
				if(rr<=0)break;
				
				l=1,r=R;
				while(l<r){
					int mid=(l+r)>>1;
					if(y-pos[mid]>rr || b+rpre-rsum[R]<query(1,mid,R-1,2)){
						l=mid+1;
					}else{
						r=mid;
					}
				}
				rr-=(y-pos[l-1])*2;
				
				if(flag==1 && l>=eatl){
					flag=2;
				}else{
					flag=0;
				}
				eatl=min(eatl,l);
				lpre=rsum[eatl]-rsum[R];
				//cout<<'^'<<l<<endl;
				
				if(rr<=0 || flag==2)break;
				
			}
			//cout<<eatr<<' '<<eatl<<' '<<endl;
			cout<<lsum[eatr]-lsum[eatl-1]+b<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
