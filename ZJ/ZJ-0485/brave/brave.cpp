#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e5;
long long c,t;
long long n,q;
long long a[maxn+1];
long long x[maxn+1];
bool death_while;
long long sum;
bool p[maxn+1];
vector<long long>v;
struct node{
	long long fight;
	long long id;
	long long x;
	bool friend operator<(node x,node y){
		return x.x<y.x;
	}
}m[maxn+1];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	srand(time(0));
	cin>>c>>t;
	while(t--){sum=0;death_while=false;v.clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			m[i].x=x[i];
			m[i].id=i;
			m[i].fight=a[i];
		}
		sort(m+1,m+n+1);
	//	cout<<"!\n";
	//	for(int i=1;i<=n;i++){
		//	cout<<m[i].id<<" "<<m[i].x<<" "<<m[i].fight<<endl;
	//	}cout<<"?\n";
		while(q--){
			long long b,y,r;//cout<<"UP";
			memset(p,false,sizeof(p));
			cin>>b>>y>>r;
			bool way=false;
			while(r){
				v.push_back(y);
				if(v.size()>10){
					if(v[v.size()-1]==v[v.size()-2]&&v[v.size()-2]==v[v.size()-3]&&v[v.size()-3]==v[v.size()-4]&&v[v.size()-4]==v[v.size()-5]){
						break;
					}
				}
			if(way==false){
				long long nex;
				node P;
				P.fight=0;P.id=0;P.x=y;
				nex=upper_bound(m+1,m+n+1,P)-(m+1);
				nex+=1;
			//	cout<<nex<<"B\n";
				if(nex>n){
					break;
				}
				r-=m[nex].x-y;
				y=m[nex].x;
				if(p[nex]==false&&r>=0){
				if(b>=m[nex].fight){
					b+=m[nex].fight;
					p[nex]=true;
				//	cout<<"Yes\n";
				}
				else{
					way=!way;
				//	cout<<"NO\n";
				}}
			//	cout<<b<<" "<<y<<" "<<r<<"#\n";
				if(r<=0)break;
				sum++;
				if(sum>1e4)break;
			//	break;
			}
			else{
				long long nex;
				node P;
				P.fight=0;P.id=0;P.x=y;
				nex=lower_bound(m+1,m+n+1,P)-(m+1);
				nex+=1;
				nex-=1;
			//	cout<<nex<<"B\n";
				if(nex>n){
					break;
				}
				if(nex<1){
					break;
				}
				r-=y-m[nex].x;
				y=m[nex].x;
				if(p[nex]==false&&r>=0){
				if(b>=m[nex].fight){
					b+=m[nex].fight;
					p[nex]=true;
				//	cout<<"Yes\n";
				}
				else{
					way=!way;
					//cout<<"NO\n";
				}}
				//cout<<b<<" "<<y<<" "<<r<<"#\n";
				if(r<=0)break;
				sum++;
				if(sum>1e4)break;
			}
		}cout<<b<<" ";
		}cout<<endl;
	}
	return 0;
}
