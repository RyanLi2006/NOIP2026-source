#include<bits/stdc++.h>
using namespace std;
const int N=5e5+2;
long long w[N],va[N],l,r,y,n;
void find(int x){
	l=1,r=n;
	while(abs(l-r)!=1){
		int mid=(l+r)/2;
		if(w[mid]<x) l=mid;
		else if(w[mid]>x)r=mid;
//		cout<<1<<" ";
	}
//	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	for(;T;T-=1){
		int q;cin>>n>>q;
	//	cout<<n<<" "<<q<<"\n";
		for(int i=1;i<=n;i++){
			cin>>va[i];//cout<<va[i]<<" ";
		}//cout<<"\n";
		for(int i=1;i<=n;i++){
			cin>>w[i];//cout<<w[i]<<" ";
		}
		for(int i=1;i<=q;i++){
			long long g,wa,t,f=1,cnt=0;cin>>g>>wa>>t;
			if(wa<w[1]){
				for(int i=1;i<=n;i++){
					t-=abs(w[i]-wa),wa=w[i];
					if(t>=0&&g>=va[i])g+=va[i];
					else break;
				}
				cout<<g<<" ";
			}else if(wa>w[n]){
				cout<<g<<" ";
			}else{
				find(wa);
			//	cout<<l<<" "<<r<<"\n";
				bool flag=1;
				while(((abs(wa-w[l])<=t&&g>=va[l]&&t>=0)||(abs(wa-w[r])<=t&&g>=va[r]&&t>=0))&&flag){
				//	cout<<l<<"->"<<r<<" "<<f<<"\n";
					flag=0;
					if(g>=va[r]&&f==1&&t-abs(w[r]-wa)>=0&&r<=n)
						g+=va[r],r++,t-=abs(w[r]-wa),wa=w[r],flag=1;
					else if(g<va[r]&&f==1&&t-abs(w[r]-wa)>=0)
						f=-1,t-=abs(w[r]-wa),wa=w[r],flag=1;
					else if(g>=va[l]&&f==-1&&t-abs(w[l]-wa)>=0&&l>=1)
						g+=va[l],l--,t-=abs(w[l]-wa),wa=w[l],flag=1;
					else if(g<va[l]&&f==-1&&t-abs(w[l]-wa)>=0) 
						f=1,t-=abs(w[l]-wa),wa=w[l],flag=1;
				}
				cout<<g<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}

