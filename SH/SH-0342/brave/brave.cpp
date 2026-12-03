#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
struct mos{
	long long att;
	long long loc;
	bool dsp=false;
}moster[5000005];
long long mem[5000005];
long long val[5000005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long num,T;
	cin>>num>>T;
	while(T--){
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>moster[i].att;
		}
		for(long long i=1;i<=n;i++){
			cin>>moster[i].loc;
		}
		long long cnt=0;
		while(q--){
			long long atta;
			cin>>atta;
			long long pos;
			cin>>pos;
			long long time;
			cin>>time;
			long long nxt;
			bool f=true;
			for(long long i=1;i<=cnt;i++){
				if(mem[i]==pos){
					cout<<val[i]<<" ";
					f=false;
					break;
				}
			}
			if(f){
				//find
				if(pos>moster[n].loc)cout<<atta<<" ";
				else{
					if(pos<moster[1].loc)nxt=1;
					else{
						for(long long i=1;i<n;i++){
							if(moster[i].loc<pos and moster[i+1].loc>pos){
								nxt=i+1;
								break;
							}
						}
					}
					//do
					long long der=1;
					time-=abs(moster[nxt].loc-pos);
					while(time>=0){
						if(moster[nxt].att>atta){
							der=-der;
							pos=moster[nxt].loc;
							nxt+=der;
							if((nxt<=0 and der==-1) or (nxt>n and der==1))
								break;
							if(moster[nxt-der].att>atta and moster[nxt].att>atta)break;
							while(moster[nxt].dsp){
								nxt+=der;
								if((nxt<=0 and der==-1) or (nxt>n and der==1))
									break;
							}
						}else{
							atta+=moster[nxt].att;
							pos=moster[nxt].loc;
							moster[nxt].dsp=true;
							nxt=nxt+der;
							if((nxt<=0 and der==-1) or (nxt>n and der==1))
								break;
							while(moster[nxt].dsp){
								nxt+=der;
								if((nxt<=0 and der==-1) or (nxt>n and der==1))
									break;
							}
						}
						time-=abs(moster[nxt].loc-pos);
					}
					mem[cnt++]=pos;
					val[cnt]=atta;
					cout<<atta<<" ";
					//reset
					for(long long i=1;i<=n;i++){
						moster[i].dsp=false;
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
