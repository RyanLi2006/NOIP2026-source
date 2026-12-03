#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=7e5+7;
struct mo{
	int a=0,x=0;
};
mo m[N];
int n,q,c,t,b,y,R;
void solve(){
	//cout<<R<<" $$\n";
	int l=1,r=n;
//	cout<<m[r].x<<" "; 
//	return;
	if(y>m[r].x){
		cout<<b<<" ";
		return;
	}
	if(y>m[l].x){
		while(l<r){
			int mid=(l+r+1)>>1; 
			if(y>m[mid].x){
				l=mid;
			}else{
				r=mid-1;
			}
		}
		//cout<<l<<"\n";
	}else l--;
	int root1=l+1,root2=l,now=y;
	bool f=true;
	//cout<<b<<" "<<y<<" "<<R<<" \n";
	while(R>0){
		if((root1>n&&f)||(!f&&root2<1)||(m[root1].a>b&&m[root2].a>b)){
			cout<<b<<" ";
			return;
		}
	//	cout<<R<<" ";
	//	if(R>1e5+7)return;
	//	cout<<"root "<<root1<<" "<<root2<<"\n";
		if(f){
			if(R<abs(m[root1].x-now)){
				break;
			}
			//cout<<abs(m[root1].x-y)<<endl;
			R-=abs(m[root1].x-now);
			now=m[root1].x;
		//	cout<<"z "<<R<<" "<<root1<<" \n";
			if(b>=m[root1].a){
				b+=m[root1].a;
				root1++;
			//	cout<<"1@ "<<b<<" \n";	
			}else{
				f=false;	
			}
		}else{
			if(R<abs(y-m[root2].x)){
				break;
			}
			R-=abs(y-m[root2].x);
			now=m[root2].x;
			if(b>=m[root2].a){
				b+=m[root2].a;
				root2--;
			//	cout<<"@"<<b<<" \n";
			}else{
				f=true;
			}
		}
	}
	cout<<b<<" ";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>m[i].x;
		}
		for(int i=1;i<=q;i++){
			R=0;
			cin>>b>>y>>R;
			//cout<<b<<" "<<y<<" "<<R<<" \n";
			solve();
		}
		cout<<"\n";
	}
	return 0;
}

