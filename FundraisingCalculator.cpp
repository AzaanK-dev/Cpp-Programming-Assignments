// A group of school children have completed a 12-hour endurance challenge fundraiser. For each lap they complete, they are sponsored an amount of money by generous supporters. For every additional lap over 40 that they complete, they are sponsored an
// additional 50% of the normal lap rate. For example, a student who runs 42 laps, and who has a sponsorship of USD 10.50 per lap, will contribute USD 451.50 towards the fundraising initiative.

#include <iostream>
using namespace std;

int main()
{
    double laps, sponsorship, cnt, total = 0;
    while (true)
    {
        cout << "Enter laps completed (-1 to end): ";
        cin >> laps;
        if (laps == -1)
            break;
        cout << "Enter sponsorship rate: ";
        cin >> sponsorship;
        if (laps <= 40)
        {
            cnt = laps * sponsorship;
        }
        else
        {
            cnt = (40 * sponsorship) + ((laps - 40) * sponsorship * 1.5);
        }
        cout << "Student contribution is: $ " << cnt << endl;
        total += cnt;
    }
    cout << "Total funds raised: $ " << total << endl;
}
