#include<bits/stdc++.h>
using namespace std;
const int N=1e6+100;
long long a[N],x[N];
long long mx=0;
int n,pre[N],nxt[N];
int erf2(int pos,int pl,int rt){
	int l=pl,r=n,as=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]-pos<=rt){
			as=mid;
			r=mid+1;
		}else l=mid-1;
	}
	return as;
}
int gtpl(int pos){
	int l=1,r=n,as=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>=pos){
			as=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return as;
}
int dft(int &pl,long long &g1,int &dr){
	if(a[pl]<=g1){
		g1+=a[pl];
	//	cout<<"ID="<<pl<<" "<<"Gongji="<<g1<<" "<<dr<<"\n";
		nxt[pre[pl]]=nxt[pl];
		pre[nxt[pl]]=pre[pl];
		return 1;
	}else{
		dr=-dr;
		return -1;
	}
}
long long sv2(long long g0,int pos,int pl,long long tti,int tg){
	int L=n+1,R=0;
	long long ts=0;long long g1=g0;int dr=1,len=0;
	while(ts<=tti){
		if(dr==1){
			if(pl==0){
				pl=gtpl(pos)-1;
				if(pl==n)return g1;
		//		cout<<"BIRTH:"<<pl<<"\n"; 
			}
	//		cout<<"MAN:::"<<pl<<"\n";
			if(x[nxt[pl]]-pos+ts>tti){
				return g1;
			}
			else{
				pl=nxt[pl];
				ts+=x[pl]-pos;
				pos=x[pl];
				int fl=dft(pl,g1,dr);
				if(fl==1){
					len=0;
					R=max(R,pl);
				}
				else ++len;
		//		if(ts==1)cout<<" "<<pl<<"POS::"<<pos<<"\n";
			}
		}else{
			if(pos-x[pre[pl]]+ts>tti){
				return g1;
			}
			else{
				pl=pre[pl];
				ts+=(pos-x[pl]);
				pos=x[pl];
				int fl=dft(pl,g1,dr);
				if(fl==1){
					len=0;
					L=min(L,pl);
				}
				else ++len;
			}
		}
	//	cout<<"POS="<<pos<<" id="<<pl<<" G1="<<g1<<"\n";
		if(len>=4)break;
		if(dr==1&&nxt[pl]==n+1)break;
		if(dr==-1&&pre[pl]==0)break;
		/*if(g1>=mx){
			if(dr==1){
				int fi=0;
				if(R)fi=erf2(pos,pl,tti-ts-(x[R]-pos));
				else fi=erf2(pos,pl,tti-ts);
				return g1+sum[fi]-sum[R-1];
			}
		}*/
	}
	return g1;
}
int q;
void sv(){
	//记得清空 
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];mx=max(a[i],mx);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		long long g0,pos,ti,tg;
		cin>>g0>>pos>>ti;
		tg=0;//.............
		for(int i=0;i<=n+1;i++){
			pre[i]=i-1;nxt[i]=i+1;
		}
		long long tm=sv2(g0,pos,0,ti,tg);
		cout<<tm<<" ";
		mx=0;
		//记得清空 
	}
	cout<<"\n";
}
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)sv();
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
