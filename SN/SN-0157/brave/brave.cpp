#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+9;
int c,t,n,q;
bool bl[N];

struct stb{
	ll x=0;
	ll hm=0;
}vc[N];

bool cmp(stb x, stb y){
	return x.x>y.x;
}

int find1(int x,int y,ll xu){
	while(x<=y){
		int mid=(x+y)/2;
		if(vc[mid].x>xu) x=mid;
		if(vc[mid].x<=xu) y=mid;
	}
	return x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>vc[i].hm;
		for(int i=1;i<=n;i++)	cin>>vc[i].x;
		sort(vc+1,vc+n,cmp);
		for(int i=1;i<=q;i++){
			
			
			ll xb=0,r=0,hm1=0;
			cin>>hm1>>xb>>r;
			int nx1=find1(1,n,xb);
			ll cnt =0;bool fx=0;//0ÏòÓÒ 
			while(r>=cnt){
				cnt+=abs(vc[nx1].x-xb);
				
				if(vc[nx1].hm>hm1){
					if(fx==1) fx=0;
					else fx=1;
					if(fx){
						nx1-=1;
						while(bl[nx1]==1){
							nx1--;
						}
					}
					else {
						nx1+=1;
						while(bl[nx1]==1){
							nx1++;
						}
					}
				}
				else {
					bl[nx1]=1;
				}
			}
			
			memset(bl,sizeof(bl),0);
			cout<<cnt<<endl;
		}
	}
	
	
	
	
	return 0;
}
