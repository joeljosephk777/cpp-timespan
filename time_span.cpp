#include "time_span.h"
#include <cmath>
#include <iostream>
using namespace std;

TimeSpan::TimeSpan() { 
  IntoSeconds(0, 0, 0);
}

TimeSpan::TimeSpan(double seconds) {
  IntoSeconds(0, 0, seconds);
}

TimeSpan::TimeSpan(double minutes, double seconds) {
  IntoSeconds(0, minutes, seconds);
}

TimeSpan::TimeSpan(double hours, double minutes, double seconds) {
  IntoSeconds(hours, minutes, seconds);
}


int TimeSpan::hours() const {
  int hours = total_seconds_ / 3600;
  return hours;
}

int TimeSpan::minutes() const {
  int remaining = total_seconds_ % 3600;
  int minutes = remaining / 60;
  return minutes;
}

int TimeSpan::seconds() const {
  int remaining = total_seconds_ % 3600;  
  int seconds = remaining % 60;            
  return seconds;
}


void TimeSpan::set_time(int hours, int minutes, int seconds) {
  IntoSeconds(hours, minutes, seconds);
}


TimeSpan TimeSpan::operator+(const TimeSpan& other) const {
  TimeSpan result;
  result.total_seconds_ = total_seconds_ + other.total_seconds_;
  return result;
}

TimeSpan TimeSpan::operator-(const TimeSpan& other) const {
  TimeSpan result;
  result.total_seconds_ = total_seconds_ - other.total_seconds_;
  return result;  
}

TimeSpan TimeSpan::operator-() const {
    return TimeSpan(-total_seconds_);
}

TimeSpan& TimeSpan::operator+=(const TimeSpan& other) {
  total_seconds_ += other.total_seconds_;
  return *this;
}

TimeSpan& TimeSpan::operator-=(const TimeSpan& other) {
  total_seconds_ -= other.total_seconds_;
  return *this;
}

bool TimeSpan::operator==(const TimeSpan& other) const {
  return total_seconds_ == other.total_seconds_;
}

bool TimeSpan::operator!=(const TimeSpan& other) const {
  return total_seconds_ != other.total_seconds_;
}

bool TimeSpan::operator<(const TimeSpan& other) const {
  return total_seconds_ < other.total_seconds_;
}

bool TimeSpan::operator<=(const TimeSpan& other) const {
  return total_seconds_ <= other.total_seconds_;
}

bool TimeSpan::operator>(const TimeSpan& other) const {
  return total_seconds_ > other.total_seconds_;
}

bool TimeSpan::operator>=(const TimeSpan& other) const {
  return total_seconds_ >= other.total_seconds_;
}

ostream& operator<<(ostream& out, const TimeSpan& ts) {
  out << "Hours: " << ts.hours() << ", Minutes: " << ts.minutes() << ", Seconds: " << ts.seconds();
  return out;
}

istream& operator>>(istream& in, TimeSpan& ts) {
  double hours, minutes, seconds;
  in >> hours >> minutes >> seconds;
  ts.IntoSeconds(hours, minutes, seconds);
  return in;
}


void TimeSpan::IntoSeconds(double hours, double minutes, double seconds) {
  double total = hours * 3600 + minutes * 60 + seconds;
  total_seconds_ = static_cast<int>(round(total));
}
void TimeSpan::Clear() {
  total_seconds_ = 0;
}
