#include<bits/stdc++.h>
using namespace std;

#define int long long

int shu[200005];
int cnt;

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        int a,b;
        cin >> a >> b;
        if (b%a==0 || a%b==0) cout << max(a,b) << endl;
        else
        {
            if (a<b) swap(a,b);
            int cha=a-b;
            if (a%cha==0) cout << a*b/cha << endl;
            else
            {
                if (b>cha)
                {
                    int jia=(a/cha+1)*cha-a;
                    cout << min(a*b/__gcd(a,b),(a+jia)*(b+jia)/cha) << endl;
                }
                else
                {
                    //cout << "&&&" << endl;
                    cnt=0;
                    for (int i=1;i<=sqrt(cha);i++)
                        if (cha%i==0)
                        {
                            //cout << "(((" << i << endl;
                            cnt++;
                            shu[cnt]=i;
                            if (i*i!=cha)
                            {
                                cnt++;
                                shu[cnt]=cha/i;
                            }
                        }
                    sort(shu+1,shu+cnt+1);
                    int jiaa;
                    for (int i=1;i<=cnt;i++)
                    {
                        //cout << "***" << shu[i] << endl;
                        if (shu[i]>=b)
                        {
                            jiaa=shu[i]-b;
                            break;
                        }
                    }
                    cout << min(a*b/__gcd(a,b),(a+jiaa)*(b+jiaa)/__gcd(a+jiaa,b+jiaa)) << endl;
                }
            }
        }
    }

    return 0;
}
