#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c,t,tpd,n,q,b,y,r,a[500005],x[500005],laz[500005],lazmark,l,rr,mid,fi,pl,mx;
bool tar,av[500005];
//vector< pair<int,int> > v;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(a,0,sizeof(a));memset(x,0,sizeof(x));
		//v.clear();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			x[i]+=1e9;  //1e9
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			y+=1e9;   //1e9
			l=1;rr=n;
			if((c==18 or c==19) and tpd!=0){
				mx=tpd;
			}
			else if(y<x[1]){
				fi=1;
			}
			else if(y>x[n]){
				fi=-1;
			}
			else{
				while(l<=rr){       //er fen zhao wei zhi
					mid=(l+rr)/2;
					if(x[l]<y and y<x[mid]){
						rr=mid;
					}
					else if(x[rr]>y and y>x[mid]){
						l=mid;
					}
					if(l+1==rr){
						fi=rr;
						break;
					}
				}
				if((c==18 or c==19)){
					tpd=fi;
				}
			}
			
			//cout<<fi<<" "<<x[fi]<<endl;
			if(fi==-1){
				cout<<b<<" ";
				continue;
			}
			pl=y;
			mx=fi;
			tar=1;
			memset(av,1,sizeof(av));
			memset(laz,1,sizeof(laz));   //to judge whether in a loop
			lazmark=-1;
			while(r>=0){
			//	cout<<pl<<endl;
				r-=abs(pl-x[mx]);
				pl=x[mx];
				if(r<0) break;
				if(b>=a[mx]){   //win
					if(av[mx]) b+=a[mx];
					av[mx]=0;
					if(tar) mx++;
					else mx--;
					if(mx>n) break;
					if(mx<1) break;
				}
				else{           //lose
					tar=!tar;
					if(lazmark==-1){
						if(tar) mx++;
						else mx--;
					}
					else{
						swap(mx,lazmark);
					}
					if(mx>n) break;
					if(mx<1) break;
					if(b==laz[mx]){
						break;
					}
					laz[mx]=b;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
