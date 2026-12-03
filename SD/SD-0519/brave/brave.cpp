#include<bits/stdc++.h>
#define intt long long
using namespace std;
intt c,t,n,q,b[1000001],y[1000001],r[1000001];
struct myst{
	int a,x;
	bool operator <(const myst &b) const{
		return x<b.x;
	}
}k[1000001];
int findd(int thi){
	int l=0,r=n,mid=(l+r)/2;
	while(l+1<r){
		mid=(l+r)/2;
		if(k[mid].x-thi>=0)
			r=mid;
		else l=mid;
	}
	return r;
}
int findd1(int thi){
	int l=1,r=n+1,mid=(l+r)/2;
	while(l+1<r){
		mid=(l+r)/2;
		if(thi-k[mid].x>=0)
			l=mid;
		else r=mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>k[i].a;
		for(int i=1;i<=n;i++)
			cin>>k[i].x;
		sort(k+1,k+1+n);
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			intt thi=y[i],thim=b[i],pw=r[i];
			bool v=1,vis[1000001]={0};
				while(pw>0){
				//cout<<thi<<" ";
					if(v==1){ 
						thi++;
						pw--;
						if(vis[findd(thi)]==0&&k[findd(thi)].x ==thi){
							if(thim>=k[findd(thi)].a){
							//cout<<thim<<" "<<k[findd(thi)].a<<" "<<thi<<endl;
								thim+=k[findd(thi)].a;
							}
							else {
								v=0;
								//cout<<thim<<" "<<k[findd1(thi)].a<<" "<<thi<<endl;
							}
						}
					}else if(v==0){
						thi--;
						pw--;
						if(k[vis[findd1(thi)]==0&&findd1(thi)].x ==thi){
							if(thim>=k[findd1(thi)].a){
								//cout<<thim<<" "<<k[findd1(thi)].a<<" "<<thi<<endl;
								thim+=k[findd1(thi)].a;
							}
							else {
								//cout<<thim<<" "<<k[findd1(thi)].a<<" "<<thi<<endl;
								v=1;
							}
						}
					}
				}	
			
			cout<<thim<<" ";
		}
			cout<<endl;
	}
	return 0;
} 
//big#Surprise@26
/*1 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000*/
