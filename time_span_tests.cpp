#include <iostream>
#include "time_span.h"
using namespace std;

bool CheckValues(TimeSpan time, int hours, int minutes, int seconds)
{
	if ((time.hours() != hours) || (time.minutes() != minutes) || (time.seconds() != seconds))
	{
		return false;
	}
	return true;
}

bool TestZeros()
{
	TimeSpan ts(0, 0, 0);
	return CheckValues(ts, 0, 0, 0);
}

bool TestFloatSeconds()
{
	TimeSpan ts(127.86);
	return CheckValues(ts, 0, 2, 8);
}

bool TestNegativeMinute()
{
	TimeSpan ts(8, -23, 0);
	return CheckValues(ts, 7, 37, 0);
}

bool TestNegativeHour()
{
	TimeSpan ts(-3, 73, 2);
	return CheckValues(ts, -1, -46, -58);
}

bool TestNegativeSecond()
{
	TimeSpan ts(1, 1, -3661);
	return CheckValues(ts, 0, 0, -1);
}

bool TestMixedSigns()
{
    TimeSpan ts(2, -30, 45); 
    return CheckValues(ts, 1, 30, 45);
}

bool TestAllNegative()
{
    TimeSpan ts(-2, -30, -45);
    return CheckValues(ts, -2, -30, -45);
}

bool TestFloatMinutes()
{
    TimeSpan ts(0, 2.5, 0); 
    return CheckValues(ts, 0, 2, 30);
}

bool TestFloatHours() {
    TimeSpan ts(1.5, 0, 0);
    return CheckValues(ts, 1, 30, 0);
}

bool TestRounding() {
    TimeSpan ts1(0, 0, 0.4);
    TimeSpan ts2(0, 0, 0.6);
    return CheckValues(ts1, 0, 0, 0) && CheckValues(ts2, 0, 0, 1);
}

bool TestAdd()
{
	TimeSpan ts1, ts2(5), ts3(7, 0), ts4(4, 0, 0);
	TimeSpan add_it_up = ts1 + ts2 + ts3 + ts4;
	return CheckValues(add_it_up, 4, 7, 5);
}

bool TestSubract()
{
	TimeSpan ts1(5, 6, 7);
	TimeSpan ts2(1, 1, 1);
	TimeSpan result = ts1 - ts2;
	return CheckValues(result, 4, 5, 6);
}

bool TestNegate()
{
	TimeSpan ts1(5, 6, 7);
	TimeSpan result = -ts1;
	return CheckValues(result, -5, -6, -7);
}

bool TestSubtractToNegative()
{
    TimeSpan ts1(1, 0, 0);
    TimeSpan ts2(2, 0, 0);
    TimeSpan result = ts1 - ts2;
    return CheckValues(result, -1, 0, 0);
}

bool TestAddInPlace()
{
	TimeSpan ts1(5, 6, 7);
	TimeSpan ts2(1, 1, 1);
	if ((!CheckValues(ts1, 5, 6, 7)) || (!CheckValues(ts2, 1, 1, 1)))
	{
		return false;
	}
	ts1 += ts2;
	if ((!CheckValues(ts1, 6, 7, 8)) || (!CheckValues(ts2, 1, 1, 1)))
	{
		return false;
	}
	return true;
}

bool TestSubtractInPlace()
{
	TimeSpan ts1(5, 6, 7);
	TimeSpan ts2(1, 1, 1);
	if ((!CheckValues(ts1, 5, 6, 7)) || (!CheckValues(ts2, 1, 1, 1)))
	{
		return false;
	}
	ts1 -= ts2;
	if ((!CheckValues(ts1, 4, 5, 6)) || (!CheckValues(ts2, 1, 1, 1)))
	{
		return false;
	}
	return true;
}

bool TestChainedOperations() 
{
    TimeSpan ts1(1, 0, 0);
    TimeSpan ts2(0, 30, 0);
    TimeSpan ts3(0, 0, 30);
    ts1 += ts2;
    ts1 -= ts3;
    return CheckValues(ts1, 1, 29, 30);
}

bool TestAllComparisonOperators()
{
	TimeSpan ts1(1, 2, 3);
	TimeSpan ts2(1, 1, 1);
	TimeSpan ts3(1, 2, 3);

	if (!(ts1 == ts3)) return false;
	if (!(ts1 != ts2)) return false;
	if (!(ts2 < ts1)) return false;
	if (!(ts2 <= ts1)) return false;
	if (!(ts1 > ts2)) return false;
	if (!(ts1 >= ts3)) return false;
	return true;
}

bool TestIntoSeconds()
{
	TimeSpan ts1(0,0,3661);
	return CheckValues(ts1, 1, 1, 1);
}

bool TestStreamOutputOperators() 
{
    TimeSpan ts1(2, 30, 45);

    cout << "Testing output: " << ts1 << endl;
    
    return true;
}

int main()
{	cout << endl << "========================================================================================" << endl << endl;
	cout << "Testing TimeSpan Class" << endl;
	cout << "============================================" << endl;

	int failed_tests = 0;
	int total_tests = 0;
	int passed_tests = 0;

	total_tests++; if (!TestZeros()) { cout << "Failed: TestZeros" << endl; failed_tests++; }
	total_tests++; if (!TestNegativeMinute()) { cout << "Failed: TestNegativeMinute" << endl; failed_tests++; }
	total_tests++; if (!TestNegativeHour()) { cout << "Failed: TestNegativeHour" << endl; failed_tests++; }
	total_tests++; if (!TestAdd()) { cout << "Failed: TestAdd" << endl; failed_tests++; }
	total_tests++; if (!TestSubract()) { cout << "Failed: TestSubtract" << endl; failed_tests++; }
	total_tests++; if (!TestNegate()) { cout << "Failed: TestNegate" << endl; failed_tests++; }
	total_tests++; if (!TestAddInPlace()) { cout << "Failed: TestAddInPlace" << endl; failed_tests++; }
	total_tests++; if (!TestNegativeSecond()) { cout << "Failed: TestNegativeSecond" << endl; failed_tests++; }
	total_tests++; if (!TestSubtractInPlace()) { cout << "Failed: TestSubtractInPlace" << endl; failed_tests++; }
	total_tests++; if (!TestAllComparisonOperators()) { cout << "Failed: TestComparisonOperators" << endl; failed_tests++; }
	total_tests++; if (!TestIntoSeconds()) { cout << "Failed: TestIntoSeconds" << endl; failed_tests++; }
	total_tests++; if (!TestMixedSigns()) { cout << "Failed: TestMixedSigns" << endl; failed_tests++; }
	total_tests++; if (!TestAllNegative()) { cout << "Failed: TestAllNegative" << endl; failed_tests++; }
	total_tests++; if (!TestFloatSeconds()) { cout << "Failed: TestFloatSeconds" << endl; failed_tests++; }
	total_tests++; if (!TestFloatMinutes()) { cout << "Failed: TestFloatMinutes" << endl; failed_tests++; }
	total_tests++; if (!TestFloatHours()) { cout << "Failed: TestFloatHours" << endl; failed_tests++; }
	total_tests++; if (!TestRounding()) { cout << "Failed: TestRounding" << endl; failed_tests++; }
	total_tests++; if (!TestSubtractToNegative()) { cout << "Failed: TestSubtractToNegative" << endl; failed_tests++; }
	total_tests++; if (!TestStreamOutputOperators()) { cout << "Failed: TestStreamOperators" << endl; failed_tests++; }
	total_tests++; if (!TestAllComparisonOperators()) { cout << "Failed: TestAllComparisonOperators" << endl; failed_tests++; }

	passed_tests = total_tests - failed_tests;
	cout << "============================================" << endl << endl;
	cout << "Testing Complete" << endl;
	cout << "Total Tests: " << total_tests << endl;
	cout << "Passed: " << passed_tests << endl;
	cout << "Failed: " << failed_tests << endl;
	
	if (failed_tests == 0) {
		cout << "All tests passed! Hurray, it actually works!" << endl << endl;
	} else {
		cout << "Number of errors: " << failed_tests << endl << endl;
	}
	cout << "========================================================================================" << endl;
	return 0;
}