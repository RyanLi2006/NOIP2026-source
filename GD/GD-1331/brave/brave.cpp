#include<bits/stdc++.h>
#define SIZ 10
using namespace std;
using byte=unsigned char;
const int dx[]={1,1,0,-1},dy[]={1,0,1,1};
long timems(){return clock()/(CLOCKS_PER_SEC/1000);}
double rand01(){return rand()/32768.0;}
struct point{int x,y;};
struct board{
	byte dat[SIZ][SIZ];
	board(){memset(dat,0,sizeof(dat));}
	byte* operator[](int i){return dat[i];}
	byte& operator[](point p){return dat[p.x][p.y];}
	void print(){
		string buf="  ";
		for(int i=0;i<SIZ;i++) buf+=to_string(i)+' ';
		buf+='\n';
		for(int i=0;i<SIZ;i++){
			buf+=to_string(i)+' ';
			for(int j=0;j<SIZ;j++)
				if(dat[i][j]==0) buf+="  ";
				else if(dat[i][j]==1) buf+="¡ñ";
				else if(dat[i][j]==2) buf+="¡ð";
				else buf+="? "; 
			buf+='\n';
		}
		cout<<buf;
	}
	byte win(){
		for(int i=0;i<SIZ;i++)
			for(int j=0;j<SIZ;j++){
				if(dat[i][j]==0) continue;
				for(int k=0;k<4;k++){
					int x=i+dx[k],y=j+dy[k],l=0;
					for(;l<4&&x>=0&&x<SIZ&&y>=0&&y<SIZ&&dat[i][j]==dat[x][y];x+=dx[k],y+=dy[k],l++);
					if(l==4) return dat[i][j];
				}
			}
		return 0;
	}
};
double weight(board bd,point ch){return 1;}
double sumw(board bd){return SIZ*SIZ;}
double score(board bd){
	double scl[]={0,5,10,150,2000,10000};
	double res=0;
	for(int i=1;i<SIZ;i++)
		for(int j=1;j<SIZ;j++){
			if(bd[i][j]==0) continue;
			for(int k=0;k<4;k++){
				int t=0,x=i+dx[k],y=j+dy[k];
				for(;x>0&&x<SIZ&&y>0&&y<SIZ&&bd[i][j]==bd[x][y];x+=dx[k],y+=dy[k],t++);
				t=min(t,5);
				res+=scl[t]*(bd[i][j]==1?-1:1);
				res+=(x>0&&x<SIZ&&y>0&&y<SIZ)*(bd[i][j]==1?-1:1)*(bd[x][y]==1?1:-1)*20;
			}
		}
	for(int i=0;i<SIZ-1;i++)
		for(int j=0;j<SIZ-1;j++){
			if(bd[i][j]==0) continue;
			for(int k=0;k<4;k++){
				int t=0,x=i+dx[k],y=j+dy[k];
				for(;x>=0&&x<SIZ-1&&y>=0&&y<SIZ-1&&bd[i][j]==bd[x][y];x+=dx[k],y+=dy[k],t++);
				t=min(t,5);
				res+=scl[t]*(bd[i][j]==1?-1:1);
				res+=(x>0&&x<SIZ&&y>0&&y<SIZ)*(bd[i][j]==1?-1:1)*(bd[x][y]==1?1:-1)*20;
			}
		}
	return res;
}
double __mcts(board& bd,long ts,long st,int d,int dep,int chs){
	if(timems()-st>ts||d>dep) return score(bd);
	double s=score(bd),sw=sumw(bd);
	int cnt=1;
	for(int i=0;i<SIZ;i++){
		for(int j=0;j<SIZ;j++){
			if(bd[i][j]) continue;
			if(rand01()<weight(bd,{i,j})/sw*chs) continue;
			cnt++;
			bd[i][j]=2-d%2;
			s+=__mcts(bd,ts,st,d+1,dep,chs);
			bd[i][j]=0;
		}
	}
	return s/cnt;
}
inline point mcts(board bd,long time=1000,int chs=10){
	long st=timems();
	point r;
	for(int dep=0;timems()-st<time;dep++){
		double mx=-1e200;
		for(int i=0;i<SIZ;i++)
			for(int j=0;j<SIZ;j++){
				if(bd[i][j]) continue;
				bd[i][j]=2;
				double t=__mcts(bd,time,st,0,dep,chs);
				if(t>mx) mx=t,r={i,j};
				bd[i][j]=0;
			}
	}
	return r;
}
//mcts with W&T
//NN
int main(){
	board bd;
	bool who=0;
	bd.print();
	while(!bd.win()){
		point w;
		if(!who) cin>>w.x>>w.y;
		else w=mcts(bd,5000,50);
		system("cls");
		bd[w]=who+1;
		bd.print();
		who=!who;
	}
	cout<<(bd.win()==1?"you":"me")<<" win!\n";
	return 0;
}
