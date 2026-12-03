#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int M=6e5+5;
int losepos1=-255;
int losepos2=-255;
int losepos3=-255;
int losepos4=-255;
int maxpos,minpos;
ll m_power[M];
ll m_power_ls[M];
int m_pos_ls[M];
bool m_pos[M];
int gd[M];
int cnt;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll cc,tt;
	cin >> cc >> tt;
	for(ll rp=0;rp<tt;rp++){
		memset(m_power,0,sizeof(m_power));
		memset(m_pos,0,sizeof(m_pos));
		memset(m_pos_ls,0,sizeof(m_pos_ls));
		memset(m_power_ls,0,sizeof(m_power_ls));
		ll n1,q1;//n1:魔物数 q1:挑战次数
		ll b_power,y_pos,r_sec;
		cin >> n1 >> q1;
		for(int i=0;i<n1;i++) cin >> m_power_ls[i];//攻击力
		for(int i=0;i<n1;i++) cin >> m_pos_ls[i];//坐标
		maxpos=m_pos_ls[n1-1];
		minpos=m_pos_ls[0];
		for(int i=0;i<n1;i++){
			m_power[m_pos_ls[i]]=m_power_ls[i];
			m_pos[m_pos_ls[i]]=m_pos_ls[i];
		}
	//	for(int i=-10;i<20;i++) cout << m_power[i] << " ";
//		cout << endl;
	//	for(int i=-10;i<20;i++) cout << m_pos[i] << " ";
//		cout << endl << ">";
		for(int i=1;i<=q1;i++){
			cin >> b_power >> y_pos >> r_sec;
			//重置
			bool flag=0;
			//
			for(int un=0;un<r_sec;un++){//每次挑战时长
				if((y_pos>maxpos || y_pos<minpos)&& un!=0) {
				//	cout << maxpos << " " << minpos << endl;
				//	cout << "SKIP!" << endl;
					break;
				}
				if(m_pos[y_pos]==0 || flag){
					if(!flag) y_pos++;
					else y_pos--;
				//	cout << "当前时间|剩余时间 坐标 攻击力:" << un+1  << "|" << r_sec-1-un << " " << y_pos  << " " << b_power <<endl;
				}
				if(m_pos[y_pos]!=0){

				//	cout << "当前时间|剩余时间 坐标 攻击力:" << un+1  << "|" << r_sec-1-un << " " << y_pos  << " " << b_power<< endl;

					if(b_power>m_power[y_pos] || b_power==m_power[y_pos]){
						//勇者>魔物
						b_power+=m_power[y_pos];
						m_pos[y_pos]=0;
					}
					else{
						flag=!flag;//转向
						if(losepos1==-255) losepos1=y_pos;
						else if(losepos2==-255) losepos2=y_pos;
						else if(losepos3==-255) losepos3=y_pos;
						else if(losepos4==-255) losepos4=y_pos;
					//	cout <<losepos1 << " " << losepos2 << " " <<losepos3 << " " << losepos4 << " " << "???";
						if(losepos1==losepos3 &&losepos2==losepos4 && losepos1!=255&& losepos2!=255&& losepos3!=255&& losepos4!=255) break;
					}
				}
			}
			cout << b_power << " ";
		}
		cout << endl;
	}
	return 0;
}
