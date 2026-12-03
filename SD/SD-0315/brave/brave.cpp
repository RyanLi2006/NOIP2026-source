#include<bits/stdc++.h>
#define ll long long
#define N 500005
using namespace std;
int C,T;
int n,q;
int a[N];
ll sm[N];
ll c[N]; 
ll d[N];
int x[N];

//权值线段树
ll num[N*4];
ll num2[N*4];
int sl[N*4],sr[N*4];//[l,r]中最大的c
//

ll he[N*4];

void pushuptt(int p){
	he[p]=he[p*2]+he[p*2+1];
}
void pushup(int p){
	if(num[p*2]<num[p*2+1]){
		sl[p]=sl[p*2+1];
//		sr[p]=sr[p*2+1];
		num[p]=num[p*2+1];
	}
	else if(num[p*2]==num[p*2+1]){
		num[p]=num[p*2];
		sl[p]=sl[p*2];
//		sr[p]=sr[p*2+1];
	}
	else{
		sl[p]=sl[p*2];
//		sr[p]=sr[p*2];
		num[p]=num[p*2];
	}
}
void pushup2(int p){
	if(num2[p*2]>num2[p*2+1]){
		num2[p]=num2[p*2];
		sr[p]=sr[p*2];
	}else{
		num2[p]=num2[p*2+1];
		sr[p]=sr[p*2+1];
	}
}
ll ttag[N*4];
ll tag1[N*4];
ll tag2[N*4];
ll tag21[N*4],tag22[N*4];
void build(int p,int l,int r){
	ttag[p]=tag1[p]=tag2[p]=tag21[p]=tag22[p]=0;
	if(l==r){
		sl[p]=sr[p]=l;
		num[p]=c[l];
		num2[p]=d[l];
		he[p]=a[l];
//		cout<<l<<' '<<r<<' '<<sl[p]<<' '<<sr[p]<<num[p]<<' '<<num2[p]<<endl;
		return;
	}
	int mid=l+r>>1;
	build(p*2,l,mid);
	build(p*2+1,mid+1,r);
	pushup(p);
	pushup2(p);
	pushuptt(p);
//	cout<<l<<' '<<r<<' '<<he[p]<<endl;
}
struct node{
	int id;
	ll val;
};
void Tag1(int p,ll v,int l){
	num[p]=v;
	sl[p]=l;
	tag1[p]=v;
	tag2[p]=0;
}
void Tag2(int p,ll v){
	tag2[p]+=v;
	num[p]+=v;
}

void Tag21(int p,ll v,int r){
	num2[p]=v;
	sr[p]=r;
	tag21[p]=v;
	tag22[p]=0;
}
void Tag22(int p,ll v){
	tag22[p]+=v;
	num2[p]+=v;
}

void pushdown(int p,int l,int r){
	if(tag1[p]){
		Tag1(p*2,tag1[p],l);
		Tag1(p*2+1,tag1[p],l);
	}
	if(tag2[p]){
		Tag2(p*2,tag2[p]);
		Tag2(p*2+1,tag2[p]);
	}
	tag1[p]=tag2[p]=0;
}
void pushdown2(int p,int l,int r){
	if(tag21[p]){
		Tag21(p*2,tag21[p],r);
		Tag21(p*2+1,tag21[p],r);
	}
	if(tag22[p]){
		Tag22(p*2,tag22[p]);
		Tag22(p*2+1,tag22[p]);
	}
	tag21[p]=tag22[p]=0;
}
node queryr(int p,int l,int r,int ql,ll v){//向右找第一个 a-sum>x-sum'
	pushdown(p,l,r);
	if(ql<=l||l==r){
//		cout<<"a"<<l<<' '<<r<<' '<<sl[p]<<' '<<num[p]<<endl;
		if(num[p]>v)return (node){sl[p],num[p]};
		return (node){0,0}; 
	}
	int mid=l+r>>1;
	if(ql<=mid){
		node res=queryr(p*2,l,mid,ql,v);
		if(res.val>v)return res;
	}
	node res=queryr(p*2+1,mid+1,r,ql,v);
	if(res.val>v)return res;
	return (node){0,0};//这边没有 
} 
node queryl(int p,int l,int r,int qr,ll v){//向右找第一个 a-sum>x-sum'
//	cout<<l<<' '<<r<<' '<<qr<<endl;
	pushdown2(p,l,r);
	if(qr>=r||l==r){
		if(num2[p]>v)return (node){sr[p],num2[p]};
		return (node){0,0}; 
	}
	int mid=l+r>>1;
	if(qr>=mid+1){
		node res=queryl(p*2+1,mid+1,r,qr,v);
		if(res.val>v)return res;
	}
	node res=queryl(p*2,l,mid,qr,v);
	if(res.val>v)return res;
	return (node){0,0};//这边没有 
} 
//
//赋值0 
void upd1(int p,int l,int r,int ql,int qr,ll v){
	pushdown(p,l,r);
	if(ql<=l&&r<=qr){
		Tag1(p,v,l);
//		cout<<"yiyiyi"<<l<<' '<<r<<' '<<num[p]<<endl;
		return;
	}
	int mid=l+r>>1;
	if(ql<=mid)upd1(p*2,l,mid,ql,qr,v);
	if(mid+1<=qr)upd1(p*2+1,mid+1,r,ql,qr,v);
	pushup(p);
}
void upd2(int p,int l,int r,int ql,int qr,ll v){
	pushdown(p,l,r);
	if(ql<=l&&r<=qr){
		Tag2(p,v);
		return;
	}
	int mid=l+r>>1;
	if(ql<=mid)upd2(p*2,l,mid,ql,qr,v);
	if(mid+1<=qr)upd2(p*2+1,mid+1,r,ql,qr,v);
	pushup(p);
}

void upd21(int p,int l,int r,int ql,int qr,ll v){
	pushdown2(p,l,r);
	if(ql<=l&&r<=qr){
		Tag21(p,v,r);
		return;
	}
	int mid=l+r>>1;
	if(ql<=mid)upd21(p*2,l,mid,ql,qr,v);
	if(mid+1<=qr)upd21(p*2+1,mid+1,r,ql,qr,v);
	pushup2(p);
}
void upd22(int p,int l,int r,int ql,int qr,ll v){
	pushdown2(p,l,r);
	if(ql<=l&&r<=qr){
		Tag22(p,v);
		return;
	}
	int mid=l+r>>1;
	if(ql<=mid)upd22(p*2,l,mid,ql,qr,v);
	if(mid+1<=qr)upd22(p*2+1,mid+1,r,ql,qr,v);
	pushup2(p);
}
ll sum[N];

void TTag(int p){
//	cout<"?????";
	ttag[p]=1;
	he[p]=0;
}
void pushdownhe(int p){
//	cout<<"tag"<<ttag[p]<<endl;
	if(ttag[p]){
		he[p]=0;
		ttag[p*2]=ttag[p*2+1]=1;
		ttag[p]=0;
	}
}
void updtt(int p,int l,int r,int ql,int qr,ll v){
	pushdownhe(p);
	if(ql<=l&&r<=qr){
		TTag(p);
		return;
	}
	int mid=l+r>>1;
	if(ql<=mid)updtt(p*2,l,mid,ql,qr,v);
	if(mid+1<=qr)updtt(p*2+1,mid+1,r,ql,qr,v);
	pushuptt(p);
}
ll query(int p,int l,int r,int ql,int qr){
//	cout<<l<<' '<<r<<' '<<he[p]<<endl;
	pushdownhe(p);
//	cout<<l<<' '<<r<<' '<<he[p]<<endl;
//	cout<<l<<' '<<r<<' '<<ql<<' '<<qr<<endl;
	if(ql<=l&&r<=qr){
		
//		cout<<"hrer"<<he[p];
		return he[p];
	}
	int mid=l+r>>1;
	ll res=0;
	if(ql<=mid)res+=query(p*2,l,mid,ql,qr);
	if(mid+1<=qr)res+=query(p*2+1,mid+1,r,ql,qr);
//	cout<<res<<endl;
	return res;
}


void pr(int p,int l,int r){
//	cout<<"aa"<<l<<' '<<r<<' '<<tag1[p]<<endl;
	pushdown(p,l,r);
	pushdown2(p,l,r);
	if(l==r){
//		cout<<l<<' '<<r<<' '<<sl[p]<<' '<<sr[p]<<' '<<num[p]<<' '<<num2[p]<<endl;
		return;
	}
	int mid=l+r>>1;
	pr(p*2,l,mid);
	pr(p*2+1,mid+1,r);
//	pushup(p);
//	pushup2(p);
//	pushuptt(p);
//	cout<<l<<' '<<r<<' '<<he[p]<<endl;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
//		cout<<endl<<endl<<endl;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
			sm[i]=sm[i-1]+a[i];
			c[i]=a[i]-sm[i-1];
		}
		for(int i=n;i;--i){
			sum[i]=sum[i+1]+a[i];
			d[i]=a[i]-sum[i+1];
		}
		build(1,1,n);
		for(int i=1;i<=n;++i){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=q;++i){
			ll b,y,R;
			scanf("%lld%lld%lld",&b,&y,&R);
			ll l=lower_bound(x+1,x+n+1,y)-x;//第一个需要被攻略的对象
			bool fl=0;
//			cout<<l<<' '<<n+1<<endl;
			if(l==n+1){
				fl=1;
				cout<<"ddd";
			}
			ll pos=upper_bound(x+1,x+n+1,y+R)-x-1;
			//接下来需要找第一个攻略不了的对象
			node res=queryr(1,1,n,l,b-sm[l-1]);
			ll r=res.id;
			if(r==0){
				fl=1;
				cout<<"ling";
			}
			r--;
			if(r==-1)r=pos;
			r=min(r,pos);
			ll lst=R-(r-y);
//			cout<<"a"<<l<<' '<<r<<endl;
			if(l<=r){
//				for(int i=1;i<=100;++i)cout<<ttag[i];
//				cout<<endl;
//				cout<<"jia"<<query(1,1,n,l,r)<<endl;
				b+=query(1,1,n,l,r);
				upd1(1,1,n,l,r,-(sm[l-1]));
//				cout<<"a";
				if(r+1<=n)upd2(1,1,n,r+1,n,(sm[r]-sm[l-1])); 
//				cout<<"b";
				upd21(1,1,n,l,r,-(sum[r+1]));
//				cout<<"c";
				if(1<=l-1)upd22(1,1,n,1,l-1,(sum[l]-sum[r+1]));
//				cout<<"d";
				updtt(1,1,n,l,r,0);
//				cout<<"e";
			}
//			cout<<"b"<<b<<endl;
			if(!fl){
				ll rr=r;
				r=l-1;
				res=queryl(1,1,n,r,b-sum[r+1]);
	//			cout<<"here"<<endl;;
				l=res.id;
				l++;
				l=max(rr-lst,l);
//				cout<<"b"<<' '<<l<<' '<<r<<endl;
				if(l<=r){
					b+=query(1,1,n,l,r);
					upd1(1,1,n,l,r,-(sm[l-1]));
					if(r+1<=n)upd2(1,1,n,r+1,n,(sm[r]-sm[l-1])); 
					upd21(1,1,n,l,r,-(sum[r+1]));
					if(1<=l-1)upd22(1,1,n,1,l-1,(sum[l]-sum[r+1]));
					updtt(1,1,n,l,r,0);
				}
			}
			printf("%lld ",b);
//			pr(1,1,n);
		}
		printf("\n");
	}
	return 0;
} 
