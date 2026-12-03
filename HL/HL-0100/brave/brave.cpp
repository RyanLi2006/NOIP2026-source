#include<bits/stdc++.h>
using namespace std;
int st[2] = {1,-1};
struct infor{
	long long attack,posi;
}a[100005],bravein;
long long c,t,n,q,ti;
int flag = 0;
int main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(false),
	//cin.tie(0),
	//cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i <= n;i++){
			cin>>a[i].attack;
		}
		for(int i = 1;i <= n;i++){
			cin>>a[i].posi;
		}
		while(q--){
			int c = 0;
			cin>>bravein.attack>>bravein.posi>>ti;
			while(ti--){
					if(bravein.posi > a[n].posi){
						break;
					}
					bravein.posi+=st[flag];
					for(int i = 0;i <= n;i++){
						if(bravein.posi == a[i].posi){
							c = i;
							break;
						}
					}
					if(bravein.attack >= a[c].attack){
						bravein.attack += a[c].attack;
						a[c].attack = 0;
					} else{
						flag = 1;
					}
				}
				cout<<bravein.attack<<" ";
			}
			cout<<endl;
		}
	}

