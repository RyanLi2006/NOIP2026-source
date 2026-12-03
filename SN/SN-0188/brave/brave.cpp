//SN-0188 邵荷露 西安铁一中滨河高级中学 

#include <bits/stdc++.h>
using namespace std;

int c,t;
int gon[1000][1000];
int gonf[1000][1000];
bool dia[1000][1000];

int main ()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	t=1;
	for (int i=1;i<=t;i++)
	{
		int n,q;//n只怪物 q次机会 
		cin >> n >> q;
		for (int j=1;j<=n;j++)
		{
			cin >> gonf[j][1]; 
			for (int m=1;m<=q;m++)
			{
				gonf[j][m]=gonf[j][1];//第j只怪物的攻击力 
//				cout << "\n" << gonf[j][m];
			}
		}
		for (int j=1;j<=n;j++)
		{
			int nn;
			cin >> nn;
			int mm=50+nn;
//			cout << mm << " ";
			for (int m=1;m<=q;m++)
			{
				dia[mm][m]=1;//第nn坐标点有怪物 
				gon[mm][m]=gonf[j][m];//第nn坐标点的怪物攻击力 
//				cout << "\n" << "A" << "\n" << gon[mm][m];
			}
		}
		for (int m=1;m<=q;m++)//第m次挑战 
		{
			int bj,yj,rj;
			cin >> bj >> yj >> rj;//勇者攻击力 坐标 时长 
//			cout << bj;
			bool ii=true;//正负方向 true正 false负 
			while (rj>0)
			{
				//int nn=1;
				if (ii==true) yj++;
				else yj--;
				if (dia[yj+50][m]==1) //碰到第j只 
				{
					if (bj>=gon[yj+50][m]) //勇者胜 
					{
//						cout << "yeah" << " ";
						bj+=gon[yj+50][m]; // 勇者的攻击力增加该魔物的攻击力
///						cout << gon[yj+50][m] << " " <<  bj <<" ";
						dia[yj+50][m]=0; //魔物没有攻击力，死 
					}
					else ii=false; //勇者败 反向 
				}
//				cout << bj << " " << yj << " "<< rj << "\n";
				rj--;
			}
			cout << bj << " "; //挑战结束 
		}
		cout << "\n";
	}
}
