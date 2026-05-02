#ifndef TIME_SPAN_H_
#define TIME_SPAN_H_

#include <iostream>

class TimeSpan {
 public:

   TimeSpan();
   explicit TimeSpan(double seconds);  
   TimeSpan(double minutes, double seconds);  
   TimeSpan(double hours, double minutes, double seconds);

   int hours() const;
   int minutes() const;
   int seconds() const;

   void set_time(int hours, int minutes, int seconds);

   TimeSpan operator+(const TimeSpan& other) const;
   TimeSpan operator-(const TimeSpan& other) const;
   TimeSpan operator-() const;
   TimeSpan& operator+=(const TimeSpan& other);
   TimeSpan& operator-=(const TimeSpan& other);
   bool operator==(const TimeSpan& other) const;
   bool operator!=(const TimeSpan& other) const;
   bool operator<(const TimeSpan& other) const;
   bool operator<=(const TimeSpan& other) const;
   bool operator>(const TimeSpan& other) const;
   bool operator>=(const TimeSpan& other) const;
   friend std::ostream& operator<<(std::ostream& out, const TimeSpan& ts);
   friend std::istream& operator>>(std::istream& in, TimeSpan& ts);

 private:
   int total_seconds_;  
   void IntoSeconds(double hours, double minutes, double seconds);
   void Clear();
};

#endif  // TIME_SPAN_H_