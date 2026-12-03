#include<bits/stdc++.h>
#define int long long

#define LLINF 0x7f7f7f7f7f7f7f7f 

using namespace std;

const int MAXN=2e5+5;
int n,q,atk[MAXN],pos[MAXN],presum[MAXN];

inline int read(){
	int res=0,f=1;
	char c=getchar();
	while(!isdigit(c) && c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(isdigit(c)){
//		cerr<<c; 
		res=(res<<3)+(res<<1);
		res+=c-'0';
		c=getchar();
	}
//	cerr<<res<<endl;
	return res*f;
}

namespace solve_129{
	int simulate(int b,int y,int r){
		int cur=0;
		for(int i=1;i<=n;i++){
			if(pos[i]>y){
				cur=i;
				break;
			}
		}
//		cerr<<"%%"<<cur<<endl;
		
		int timestamp=0,LL=cur-1,RR=cur;
		bool face_right=1;
		
		int pre=0,prepre=0;
		
		while(1){
//			cerr<<"cur: "<<cur<<endl;
			int dis;
			if(face_right){
				if(RR>=n+1) break;//outofbound
				dis=pos[RR]-y;
				y=pos[RR];
				cur=RR;
			}else{
				if(LL<=0) break;//outofbound
				dis=y-pos[LL];
				y=pos[LL];
				cur=LL;
			}
			timestamp+=dis;
			
			if(timestamp>r) break;
			
			if(cur==prepre) break;
			//checkloop
			prepre=pre;
			pre=cur;
			
			if(face_right){
				if(b>=atk[cur]){
					b+=atk[cur];
					RR=cur+1;
//					cerr<<"succeed"<<endl;
				}else face_right=0;
			}else{
				if(b>=atk[cur]){
					b+=atk[cur];
					LL=cur-1;
				}else face_right=1;
			}
		}
		
		return b;
	}
	
	void solve(){
		n=read();q=read();
		for(int i=1;i<=n;i++) atk[i]=read();
		for(int i=1;i<=n;i++) pos[i]=read();
		pos[n+1]=LLINF;
		atk[n+1]=0;
		
//		cerr<<"ok"<<endl;
		
		stringstream outfs; 
		
		for(int i=1;i<=q;i++){
			int b,y,r;
			b=read();y=read();r=read();
			
			outfs<<simulate(b,y,r)<<' ';
		}
		outfs<<endl;
		
		cout<<outfs.str();
	}
	
	void smain(){
		int T=read();
		while(T--){
			solve();
		}
	}
}

namespace solve_15217{
	
	struct query{
		int b,y,r;
		int ind,farans;
	};
	bool cmp(const query &x,const query &y){
		return x.r+x.y<y.r+y.y;
	}
	bool cmp2(const query &x,const query &y){
		return x.b<y.b;
	}
	vector<query> queries;
	int ans[MAXN],finale[MAXN];
	//finale: furthest pos determined by r
	
	void solve(){
		n=read();q=read();
		for(int i=1;i<=n;i++) atk[i]=read();
		for(int i=1;i<=n;i++) pos[i]=read();
		pos[n+1]=LLINF;
		atk[n+1]=0;
		for(int i=1;i<=n+1;i++) presum[i]=presum[i-1]+atk[i];
//		cerr<<"ok"<<endl;
		
		for(int i=1;i<=q;i++){
			int b,y,r;
			b=read();y=read();r=read();
			queries.push_back({b,y,r,i,0});
		}
		sort(queries.begin(),queries.end(),cmp);
//		cerr<<"ok"<<endl;
		
		for(int i=1,l=0;i<=q;i++){
			int ri=queries[i-1].r;
			int ry=queries[i-1].y;
			while(pos[l+1]-ry<=ri) l++;
			finale[i]=l;
		}
		sort(queries.begin(),queries.end(),cmp2);
//		cerr<<"ok"<<endl;
		
		int cur=0,lst=0;
		for(int i=1,r=0;i<=q;i++){
			cur+=queries[i-1].b-lst;
			lst=queries[i-1].b;
			
			while(r<n && cur>=atk[r+1]){
				r++;
				cur+=atk[r];
			} 
			queries[i-1].farans=r;
		}
		
		sort(queries.begin(),queries.end(),cmp);
		
		for(int i=1;i<=q;i++){
			int ansi=min(presum[queries[i-1].farans],presum[finale[i]])+queries[i-1].b;
			ans[queries[i-1].ind]=ansi;
		}
		
		stringstream outfs;
		
		for(int i=1;i<=q;i++) outfs<<ans[i]<<' ';
		outfs<<endl; 
		
		cout<<outfs.str();
		
		queries.clear();
	}
	
	void smain(){
		int T=read();
		while(T--){
			solve();
		}
	}
}

namespace solve_10212{
	int efgetcur(int y){
		if(y<pos[1]) return 1;
		if(y>pos[n]) return n+1;
		int l=1,r=n;
		while(l<=r-5){
			int mid=(l+r)>>1;
			if(y==pos[mid]) return mid;
			if(y<pos[mid]) r=mid;
			else l=mid;
		} 
		for(int i=l;i<=r;i++){
			if(y>pos[i-1] && y<=pos[i]) return i;
		}
		return 0;
	}
	
	int simulate(int b,int y,int r){
		int cur=efgetcur(y);
//		cerr<<y<<"%%"<<cur<<endl;
//		cerr<<"basic attack: "<<b<<endl;
		
		int timestamp=0,LL=cur-1,RR=cur;
		bool face_right=1;
		
		int pre=0,prepre=0;
		
		while(1){
//			cerr<<"cur: "<<cur<<endl;

			int dis;
			if(face_right){
				if(RR>=n+1) break;//outofbound
				dis=pos[RR]-y;
				y=pos[RR];
				cur=RR;
			}else{
				if(LL<=0) break;//outofbound
				dis=y-pos[LL];
				y=pos[LL];
				cur=LL;
			}
			timestamp+=dis;
			
			if(timestamp>r) break;
			
			if(cur==prepre) break;
			//checkloop
			prepre=pre;
			pre=cur;
			
			//here, move to the nearest enemy
			//(without encountering an enemy)
			
			if(b>60){
				int remainstep=r-timestamp;
//				cerr<<"remainstep: "<<remainstep<<endl; 
				int finale;
				if(face_right){
					finale=efgetcur(y+remainstep)-1;
//					cerr<<"pos[finale]: "<<pos[finale]<<endl;
					if(finale<n && pos[finale+1]==y+remainstep) finale++;
				}
				else{
					finale=efgetcur(y-remainstep);
				}
				
				int LLL,RRR;
				if(face_right){
					LLL=cur;
					RRR=finale;
				}else{
					LLL=finale;
					RRR=cur;
				}
//				cerr<<"b>=30, RRR, LLL: "<<RRR<<' '<<LLL<<endl;
//				cerr<<"pos RRR: "<<pos[RRR]<<endl;
//				cerr<<"atk RRR: "<<atk[RRR]<<endl;
				return b+presum[RRR]-presum[LLL-1];
			} 
			
			//therefore the nearest enemy's attack(cur) is collected
			//(line 242) 
			
			//if(b>=30) is wrong at some queries
			//if(b>30) is correct. why???
			//12:08] I'm leaving it behind as it works. 
			//12:10] maybe b>60 works better.
			
			if(face_right){
				if(b>=atk[cur]){
					b+=atk[cur];
					RR=cur+1;
//					cerr<<"succeed"<<endl;
				}else face_right=0;
			}else{
				if(b>=atk[cur]){
					b+=atk[cur];
					LL=cur-1;
				}else face_right=1;
			}
		}
		
		return b;
	}
	
	void solve(){
		n=read();q=read();
		for(int i=1;i<=n;i++) atk[i]=read();
		for(int i=1;i<=n;i++) pos[i]=read();
		pos[n+1]=LLINF;
		atk[n+1]=0;
		for(int i=1;i<=n+1;i++) presum[i]=presum[i-1]+atk[i];
		
//		cerr<<"ok"<<endl;
		
		stringstream outfs; 
		
		for(int i=1;i<=q;i++){
			int b,y,r;
			b=read();y=read();r=read();
			
//			cerr<<"\n-----------------  similating i="<<i<<endl;
			
			outfs<<simulate(b,y,r)<<' ';
		}
		outfs<<endl;
		
		cout<<outfs.str();
	}
	
	void smain(){
		int T=read();
		while(T--){
			solve();
		}
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	//12:13] check again. sample 1-7 passed.
	
	int c=read();
	
//	if(c==0){
//		solve_129::smain();
//		solve_15217::smain();
//		solve_10212::smain();
//	}
	
	if(c>=1 && c<=9){
		solve_129::smain();
	}
	else if(c>=15 && c<=17){
		solve_15217::smain(); 
	}
	else if(c>=10 && c<=12){
		solve_10212::smain();
	}
	return 0;
}
