#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=200005;
int needatk[N];
int pos[N];
int n,q;
int search(int bpos){
	if(bpos<pos[1])return 1;
	if(bpos>pos[n])return n;
	int l=1,r=n;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(bpos>=pos[l])l=mid;
		else r=mid-1;
	}
	return l;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	cin>>c;
	int t;
	cin>>t;
	for(int cases=0;cases<t;cases++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>needatk[i];
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		for(int j=0;j<q;j++){
			int br,yp,ti;
			int face=1;
			cin>>br>>yp>>ti;
			int lmx=search(yp);
			if(yp<pos[lmx])lmx-=1;
			int rmx=lmx+1;
			int now=rmx;
			ti-=pos[rmx]-yp;
			yp=pos[rmx];
			int lt=0,rt=0;
//			cout<<lmx<<' ';
			while(ti>=0){
				if(lt&&rt)break; 
				if(rmx>n&&face==1)break; 
				if(lmx<1&&face==-1)break; 
				if(br>=needatk[now]){
					br+=needatk[now];
					if(face==1){
						rmx+=1;
						ti-=(pos[rmx]-pos[now]);
						lt=0;
						rt=0;
					}
					else{
						lmx--;
						ti-=pos[now]-pos[lmx];
						lt=0;
						rt=0;
					}
					now+=face;
				}
				else{
					if(face==1){
						face=-1;
						ti-=min(ti,pos[now]-pos[lmx]);
						rt=1;
						now=lmx;
					}
					else if(face==-1){
						face=1;
						lt=-1;
						ti-=pos[rmx]-pos[now];
						now=rmx;
					}
				}
			}
			cout<<br;
			if(j!=q-1)cout<<' ';
		}
		if(cases!=t-1)cout<<'\n';
	}
	
	return 0;
}

