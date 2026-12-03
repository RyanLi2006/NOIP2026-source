#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
const int N=5e4+5;
unsigned long long n,q;
struct mowu{
	long long local,energy,id;
}mo[N];
bool cmp(mowu a,mowu b){
	return a.local<b.local;
}
int find_right(long long y){
	for(long long i=1;i<=n;i++){
		if(y<mo[i].local&&mo[i].energy!=0) return i;
	}
}
int find_left(long long y){
	for(long long i=n;i>=1;i--){
		if(y>mo[i].local&&mo[i].energy!=0) return i;
	}
}
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		long long max_ip=-1e9,min_ip=1e9;
		for(int i=1;i<=n;i++) cin>>mo[i].energy;
		for(int i=1;i<=n;i++){
			cin>>mo[i].local;
			mo[i].id=i;
			max_ip=max(max_ip,mo[i].local);
			min_ip=min(min_ip,mo[i].local);
		}
		sort(mo+1,mo+n+1,cmp);
		for(long long i=1;i<=q;i++){
			int b,y,r;		//攻击力，坐标，挑战时长 
			cin>>b>>y>>r;
			if(y>max_ip){
				cout<<b<<" ";
				continue;
			}
			bool flag=0;
			while(r!=0){
				if(y==max_ip||y==min_ip){
					break;
				}
				int right=find_right(y);
				if(r<abs(mo[right].local-y)&&flag==0){
					break;
				}
				int left=find_left(y);
				if(r<abs(mo[left].local-y)&&flag==1){
					break;
				}
				if(b<mo[right].energy&&b<mo[left].energy){
					break;
				}
				if(flag==0&&mo[right].energy>b){
					flag=1;
					r-=abs(mo[right].local-y);
					y=mo[right].local;
				}else if(flag==0&&mo[right].energy<=b){
					r-=(mo[right].local-y);
					y=mo[right].local;
					b+=mo[right].energy;
					mo[right].energy=0;
					continue;
				}
				if(flag==1&&mo[left].energy>b){
					flag=0;
					r-=abs(mo[left].local-y);
					y=mo[left].local;
				}else if(flag==1&&mo[left].energy<=b){
					r-=abs(mo[left].local-y);
					y=mo[left].local;
					b+=mo[left].energy;
					mo[left].energy=0;
					continue;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
//	fclose(stdin);
//	fclose(stdout);
}
