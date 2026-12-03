#include<bits/stdc++.h>
using namespace std;
#define int long long
struct mons{
	int fir;
	int sec;
};
vector<mons> num;
int checkx(vector<mons> v,int num,int way){
	int l=0,r=v.size()-2,mid=(l+r)/2;
	/*if(way==1&&v[v.size()-2].sec<num){
		return -1;
	}
	if(way==2&&v[0].sec>num){
		return -1;
	}*/
	while(l<r){
		if(way==1){  //check to right
			if(v[v.size()-2].sec<num){
				return -1;
			}
			if(v[mid].sec>num){
				if(v[mid-1].sec<num){
					break;
				}
				if(l==mid){
					r=mid;
				}else{
					r=mid-1;
				}
			}else{
				if(r==mid){
					l=mid;
				}else{
					l=mid+1;
				}
			}
		}else{   //left
			if(v[0].sec>num){
				return -1;
			}
			if(v[mid].sec<num){
				if(v[mid+1].sec>num){
					break;
				}
				l=mid+1;
				if(l>r)l--;
			}else{
		//cout<<mid;
				if(l==mid){
					r=mid;
				}else{
					r=mid-1;
				}
			}
		}
		mid=(l+r)/2;
	}
	return mid;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	for(int T=0;T<t;T++){
		int n,q;
		cin>>n>>q;
		mons defa;
		defa.fir=0;defa.sec=0;
		//cout<<n<<endl;
		num.assign(n+1,defa);
		for(int i=0;i<n;i++){
			int ai;
			cin>>ai;
			num[i].fir=ai;
		}
		for(int i=0;i<n;i++){
			int xi;
			cin>>xi;
			num[i].sec=xi;
		}
		vector<mons> num1=num;
		for(int i=0;i<q;i++){
			num=num1;
			int b,y,r,dir=1,los=0;
			cin>>b>>y>>r;
			while(r>0){
				int che=checkx(num,y,dir);
			//cout<<che<<endl;
				if(che==-1){
					break;
				}
				int a1=num[che].fir,x1=num[che].sec,r1=max(y-x1,x1-y);
				if(r1>r){
					break;
				}else{
					r-=r1;
					y=x1;
					if(b>=a1){
						b+=a1;
						num.erase(num.begin()+che);
						los=0;
					}else{
						los++;
						if(dir==1){
							dir=2;
						}else{
							dir=1;
						}
					}
					if(los>=2)break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
