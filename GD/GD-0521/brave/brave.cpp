#include<bits/stdc++.h>
using namespace std;

long long n,q;
long long a[500010],x[500010];
//unordered_map<long long,long long> record;

//输入 
void read(){
	cin>>n>>q;
	for (long long i=1;i<=n;i++){
		cin>>a[i];
	}
	for (long long i=1;i<=n;i++){
		cin>>x[i];
//		record[temp]=i;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while (t--){
		read();
		while (q--){
			long long power,id,t;
			cin>>power>>id>>t;
			long long l=0,r=0;
			if (id<x[1]){
				l=0,r=1;
				if (power<x[1]){
					cout<<power<<" "; 
					continue;
				}
			}
			else if (id>x[n]){
				cout<<power<<" ";
				continue;
			}
			else{
				for (long long i=2;i<=n;i++){
					if (x[i-1]<id and id<x[i]){
						l=i-1;
						r=i;
						break;
					}
				}
			}
			bool ok=true;
//			判断方向的，true代表正方向 
			long long ans=0;
//			cout<<l<<" "<<r<<endl;
			while (true){
				if (r<=n and power<a[r] and l>=1 and power<a[l]){
					ans=power;
					break;
				}
				if (ok){//向右 
//					不超出右边界 能打得过 有时间走到那里 
					while (r<=n and power>=a[r] and t>=x[r]-id){
						t-=x[r]-id;
						id=x[r];
						power+=a[r];
						r++;
//						cout<<ok<<"|"<<l<<" "<<r<<"|power:"<<power<<" id:"<<id<<" time:"<<t<<endl;
					}
					
//					超出了右边界一去不复返 
					if (r>n){
						ans=power;
						break;
					} 
//					时间不够了 
					if (t<x[r]-id){
						ans=power;
						break;
					}
//					打不过 
					if (power<a[r]){
						t-=x[r]-id;
						id=x[r];
						ok=false; 
					}
				}
				else{//向左 
//					不超出左边界 能打得过 有时间走到那里 
					while (l>=1 and power>=a[l] and t>=id-x[l]){
						t-=id-x[l];
						id=x[l];
						power+=a[l];
						l--;
//						cout<<ok<<"|"<<l<<" "<<r<<"|power:"<<power<<" id:"<<id<<" time:"<<t<<endl;
					}
					
//					超出了左边界一去不复返 
					if (l<1){
						ans=power;
						break;
					} 
//					时间不够了 
					if (t<id-x[l]){
						ans=power;
						break;
					}
//					打不过 
					if (power<a[l]){
						t-=id-x[l];
						id=x[l];
						ok=true; 
					}
				}
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//时间复杂度太糟糕了是O(tnq)，没有能够做出来的的可能性QAQ，被TLE弄得飞起来了 
//预估12pts不到 
