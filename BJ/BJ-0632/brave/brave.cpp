#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t;
int n,q;
const int maxn=6e5+10;
int loc[maxn];
int att[maxn];
int sum[maxn];
int num[maxn];
int maxx[maxn];
int brave,start,lim;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int T=1;T<=t;T++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>att[i];
		}
		for(int i=1;i<=n;i++){
			cin>>loc[i];
		}
		if(c==15||c==16||c==17){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+att[i];
			}
			for(int i=1;i<=n;i++){
				num[i]=att[i]-sum[i-1];
			}
			for(int i=1;i<=n;i++){
				maxx[i]=max(maxx[i-1],num[i]);
			}
			while(q--){
				cin>>brave>>start>>lim;
				int l=1,r=n;
				while(l<r){
					int mid=(l+r+1)>>1;
					if(loc[mid]-start<=lim)l=mid;
					else r=mid-1;
				}
				int L=0,R=l;
				while(L<R){
					int mid=(L+R+1)>>1;
					if(maxx[mid]<=brave)L=mid;
					else R=mid-1;
				}
				cout<<brave+sum[L]<<" ";
			}
			cout<<endl;
			for(int i=1;i<=n;i++){
				sum[i]=num[i]=maxx[i]=loc[i]=att[i]=0;
			}
			continue;
		}
		while(q--){
			cin>>brave>>start>>lim;
			if(start>loc[n]){
				cout<<brave<<" ";
				continue;
			}
			if(c<=9){
				int op=1;
				int l=1,r=n;
				while(l<r){
					int mid=(l+r)>>1;
					if(loc[mid]>=start)r=mid;
					else l=mid+1;
				}
				int now=start;
				l--;
				while(lim){
					//cout<<l<<" "<<r<<" "<<op<<" "<<now<<" "<<brave<<endl;
					//op=1 now->r
					if(op==1){
						if(r>n)break;
						lim-=abs(loc[r]-now);
						now=loc[r];
						//cout<<"move to"<<r<<" lim->"<<lim<<endl;
						if(lim<0)break;
						if(att[r]<=brave){
							brave+=att[r];
							r++;
						}
						else if(att[r]>brave){
							op^=1;
						}
						//cout<<att[r]<<" brave"<<brave<<endl;
						if(r>n)break;
						
					}
					else if(op==0){
						if(l<1)break;
						lim-=abs(loc[l]-now);
						now=loc[l];
						//cout<<"move to"<<l<<" lim->"<<lim<<endl;
						if(lim<0)break;
						if(att[l]<=brave){
							brave+=att[l];
							l--;
						}
						else if(att[l]>brave){
							op^=1;
						}
						//cout<<att[l]<<" brave"<<brave<<endl;
						if(l<1)break;
						
					}
					if(att[l]>brave&&att[r]>brave)break;
				}
				cout<<brave<<" ";
			}
		}
		for(int i=1;i<=n;i++){
			loc[i]=att[i]=0;
		}
		cout<<endl;
	}
}
/*
0 2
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
4 5 1000000000000000 
 */
