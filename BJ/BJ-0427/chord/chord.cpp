#include <bits/stdc++.h>
using namespace std;

long long olivia(long long a,long long b)
{
    if(b==0) return a;
    return olivia(b,a%b);
}
const long long MM=260000;
int cnt,l[34050];
int su[MM]={1,1};
//求解质因数，cnt是最后的数量
void silence(long long x)
{
    int i=1;
    cnt=0;
    while(i*i<=x)
    {
        if(x%i==0)
        {
            l[cnt]=i;
            cnt++;

            l[cnt]=x/i;
            cnt++;

        }
        i++;
    }
}

void shai()//素数筛，非0值代表质因数数量31623
{
    cnt=0;
    for(int i=2;i<=31623;i++)
    {
        if(su[i]==0)
        {
            for(int j=2;i*j<=MM;j++) su[i*j]++;
            cnt++;
        }

    }
}

long long c,t,a,b,d,minn,mina;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    shai();
    cin>>c>>t;
    for(int i=0;i<t;i++)
    {
        cin>>a>>b;
        if(a==b) cout << a<<endl;
        else if (min(a,b)==1) cout << max(a,b)<<endl;
        else if (a%abs(a-b)==0) cout << a*b/olivia(a,b)<<endl;
        else if (abs(a-b)==1) cout << a*b<<endl;
        else
        {
            d=abs(a-b);
            minn=min(a,b);
            mina=((minn/d+1)*d)*((minn/d+2)*d)/olivia((minn/d+1)*d,(minn/d+2)*d);
            silence(d);
            if(cnt!=0)
            {
                //筛差值的质因数
                for(int i=0;i<cnt;i++)
                {
                    mina=min(mina,((minn/l[i]+1)*l[i])*((minn/l[i]+1)*l[i]+d)/olivia((minn/l[i]+1)*l[i],(minn/l[i]+1)*l[i]+d));
                }
            }
            cout << mina<<endl;
            //cout << ((minn/d+1)*d)*((minn/d+2)*d)/olivia((minn/d+1)*d,(minn/d+2)*d)<<endl;
            //cout <<(minn/d*d+d)*(minn/d*d+d+d)/olivia(minn/d*d+d,minn/d*d+d+d)<<endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
