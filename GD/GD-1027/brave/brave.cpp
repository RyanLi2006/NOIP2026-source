#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	if(c==0){
		while(t--){
			ll n,   q;
			//魔数 挑战次数 
			cin>>n>>q;
			ll sa[n],sx[n],bs[q],ys[q],rs[q];
			for(ll i=0;i<n;i++){
				cin>>sa[i];
				//   魔攻 
			}
			for(ll i=0;i<n;i++){
				cin>>sx[i];
				//  魔坐标 
			}
			for(ll i=0;i<q;i++){
				cin>>bs[i]>>ys[i]>>rs[i];
				//人：攻，  坐标，  时长 
			}
//			for(int i=0;i<q;i++){
//				cout<<bs[i]<<endl<<ys[i]<<endl<<rs[i]<<endl;
//				//人：攻，         坐标，        时长 
//			}
			for(ll i=0;i<q;i++){
				if(ys[i]<sx[0]){//人开始坐标<所有魔坐标 
					ll b=0;//魔坐标 
					while(rs[i]--){
						//cout<<"剩下"<<rs[i] <<"s"<<endl; 
						ys[i]++; 
						//cout<<"前进一步"<<endl; 
						if(ys[i]<sx[b]){
							ys[i]++;
							//cout<<"未遇到魔，继续前进"<<endl; 
						}else{
							if(bs[i]>=sa[b]){
								bs[i]+=sa[b];
								//cout<<"胜利，获得"<<sa[b]<<"分"<<endl; 
								sa[b]=0;
							}else break;
							b++;
							//cout<<"下一只魔物在"<<b<<endl;
						}
					}
					cout<<bs[i]<<" ";				
				}else if(bs[i]>=30){
					for(ll j=0;j<n;j++){
						if(sx[j]>ys[i]&&sx[j]<=ys[i]+rs[i]){
							bs[i]+=sa[j];
						}
						
					}cout<<bs[i]<<" ";
				}else{
					cout<<bs[i]<<" ";
				}
			}
			cout<<endl;
		}
	}
return 0;
}
