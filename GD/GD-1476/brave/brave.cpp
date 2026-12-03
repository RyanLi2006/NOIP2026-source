#include<bits/stdc++.h>
using namespace std;
long long maxx[2000010];
long long maxy[2000010];
long long c,t,n,q;
long long pos[500010];
long long a[500010],x[500010];
long long fir[500101];
long long b,y,j;
long long r1,r2,lm,tp;
void buildtree(int l,int r,int pos){
	if(l==r){
		maxx[pos]=fir[l]-fir[l-1]-fir[l-1];
		maxy[pos]=fir[l+1]+fir[l+1]-fir[l];
		return ;
	}
	int mid=l+((r-l)>>1);
	buildtree(l,mid,pos<<1);
	buildtree(mid+1,r,pos<<1|1);
	maxx[pos]=max(maxx[pos<<1],maxx[pos<<1|1]);
	maxy[pos]=max(maxy[pos<<1],maxy[pos<<1|1]);
}
long long query1(int l,int r,int L,int R,int pos){
	if(l<=L&&R<=r){
		return maxx[pos];
	}
	long long ans=-1e18;
	int mid=l+(r-l)>>1;
	if(L<=mid){
		ans=max(ans,query1(l,mid,L,R,pos<<1));
	}
	if(R>mid){
		ans=max(ans,query1(mid+1,r,L,R,pos<<1|1));
	}
	return ans;
}
long long query2(int l,int r,int L,int R,int pos){
	if(l<=L&&R<=r){
		return maxy[pos];
	}
	long long ans=-1e18;
	int mid=l+(r-l)>>1;
	if(L<=mid){
		ans=max(ans,query2(l,mid,L,R,pos<<1));
	}
	if(R>mid){
		ans=max(ans,query2(mid+1,r,L,R,pos<<1|1));
	}
	return ans;
}
long long querytreest(int st,int val){
	int l=1,r=n,pos=1;
	while(l<r){
		int mid=l+((r-l)>>1);
		if(st>=mid){
			l=mid+1;
			pos=pos<<1|1;
		}else if(query1(l,mid,max(l,st+1),mid,pos<<1)>val){
			r=mid;
			pos=pos<<1;
		}else{
			l=mid+1;
			pos=pos<<1|1; 
		}
	}
	if(fir[r]-fir[r-1]-fir[r-1]<=val)return 1e18;
	else return r;
}
long long querytreeed(int ed,int val){
	int l=1,r=n,pos=1;
	while(l<r){
		int mid=l+((r-l)>>1);
		if(ed<=mid+1){
			r=mid;
			pos=pos<<1;
		}else if(query2(mid+1,r,mid+1,min(r,ed-1),pos<<1|1)>val){
			l=mid+1;
			pos=pos<<1|1; 
		}else{
			r=mid;
			pos=pos<<1;
		}
	}
	if(fir[r+1]+fir[r+1]-fir[r]<=val)return -1e18;
	else return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			fir[i]=fir[i-1]+a[i];
		}
		fir[n+1]=fir[n];
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		pos[0]=-1e18,pos[n+1]=1e18;
		while(q--){
			r1=-1e18,r2=1e18;
			cin>>b>>y>>j;
			lm=lower_bound(pos,pos+n+1,y)-pos;
			if(pos[lm]!=1e18){
				lm--;
				r2=querytreest(lm,b-fir[lm]);
			}
			tp=upper_bound(pos,pos+n+1,y+j)-pos;
			tp--;
			if(tp<r2){
				if(tp!=-1){
					cout<<b+fir[tp]-fir[lm]<<' ';
				}else{
					cout<<"0 ";
				}
			}else{
				b+=fir[r2-1]-fir[lm];
				j-=pos[r2-1]-y;
				r1=querytreeed(lm,b+fir[lm-1]);
				if(r1==-1e18){
					tp=lower_bound(pos,pos+n+1,r2-1-j)-pos;
					cout<<b+fir[lm]-fir[tp]<<' ';
				}else{
					cout<<b+fir[lm]-fir[r1]<<' ';
				}
			}
		}
		cout<<'\n';
	}
}
