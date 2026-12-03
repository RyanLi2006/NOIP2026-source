#include<bits/stdc++.h> 
using namespace std;
struct mons{
	long long fight;
	unsigned long long add;
	long long place;
	long long dis;
};
bool ccc(mons a,mons b){
	return a.place<b.place;
}	
long long ti,ot;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		mons monster[n+100];
		long long ma=0;
		for(int i=1;i<=n;i++){
			cin>>monster[i].fight;
			ma=max(ma,monster[i].fight);
		}
		for(int i=1;i<=n;i++){
			cin>>monster[i].place;
		}
		sort(monster+1,monster+n+1,ccc);
		for(int i=1;i<n;i++){
			monster[i].dis=monster[i+1].place-monster[i].place;
		}
		for(int i=1;i<=n;i++){
			monster[i].add=monster[i].fight+monster[i-1].add;
		}
		while(q--){
			long long b,y;
		
			cin>>b>>y>>ti;
			ot=ti;
			int pos=0;
			int l=1;
			int r=n+10;
			while(l<r){
				int mid=(r+l)/2;
				if(monster[mid].place<y){
					l=mid+1;
				}else{
					r=mid;
				}
			}
			pos=r;
			ti-=monster[pos].place-y;
			//cout<<"pos="<<pos<<" time="<<ti<<"  b="<<b<<endl;
			while(ti>=0&&b>=monster[pos].fight&&pos&&pos<=n){
				b+=monster[pos].fight;
				ti-=monster[pos].dis;
				//cout<<"pos="<<pos<<" time="<<ti<<"  b="<<b<<endl;
				pos++;
				
			}
			if(ti>ot-ti){
				ti-=(ot-ti);
				pos=r-1;
				//cout<<"pos="<<pos<<" time="<<ti<<"  b="<<b<<endl;
			while(ti&&b>=monster[pos].fight&&pos&&pos<=n){
				b+=monster[pos].fight;
				ti-=monster[pos-1].dis;
				//cout<<"pos="<<pos<<" time="<<ti<<"  b="<<b<<endl;
				pos--;
			}
				
			}
			
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
