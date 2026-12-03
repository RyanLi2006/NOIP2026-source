#include<iostream>
using namespace std;
typedef long long ll;
const int MOD=1000000007;
int n,p;
int sm=0;
int v0[5005];
bool nokua[5005];

int fastpowern(int d,int z){
	if(d==1) return 1;
	if(z==1) return d;
	if(z==0) return 1;
	
	ll d1=d;
	if(z&1){
		int t=fastpowern(p,z>>1);
		return (((d1*t)%MOD)*t)%MOD;
	}
	ll t=fastpowern(d1,z>>1);
	return (t*t)%MOD;
}

bool issame(int l,int r,int* v1){
	for(int i=l;i<=r;i++){
		if(v1[i]!=v0[i]) return 0;
	}
	return 1;
}

int jisuan(int l,int r){
	int k=0;
	for(int i=l;i<=r;i++) k+=v0[i];
	return fastpowern(p,k);
}

int sech(int l,int r){
	if(l>r) return 0;
	if(l==r){
		ll smt=0;
		if(v0[l]!=l){
			int x=v0[l];
			v0[l]=l;
			smt+=jisuan(l,r);
			v0[l]=x;
			return (jisuan(l,r)+smt)%MOD;
		}
		return jisuan(l,r);
	}
	int v1[5005];
	for(int i=l;i<=r;i++) v1[i]=v0[i];
	ll smt=0;
	smt+=jisuan(l,r);
	for(int i=l;i<=r;i++){
		for(int j=l;j<=r;j++) v0[j]=i;
		if(issame(l,r,v1)) break;
		smt+=sech(l,i);
		smt+=sech(i,r);
		for(int j=l;j<r;j++) v0[j]=v1[j];
	}
	return smt%MOD;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>v0[i];
		sm=sech(1,n);
		cout<<sm<<endl;
	}
	return 0;
}
