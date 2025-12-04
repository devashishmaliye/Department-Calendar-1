#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_EVENTS 200
#define MONTHS_IN_YEAR 12

// Event structure (stores event name and date)
typedef struct 
{
    char name[80];
    char date[6];   // format "DD-MM"
} Event;

// Month structure (stores month name and list of events)
typedef struct 
{
    char name[20];
    Event events[MAX_EVENTS];
    int eventCount;
} Month;

// Function to find Day of Jan 1 of a given year
// 0 = Sunday, 1 = Monday ... 6 = Saturday
int getFirstWeekday(int year) 
{
    int y = year - 1;
    int days = y * 365 + y / 4 - y / 100 + y / 400;
    return (days + 1) % 7;
}

// Initialize month names and reset event counts
void initMonths(Month months[]) 
{
    const char *names[MONTHS_IN_YEAR] = 
    {
        "January","February","March","April","May","June",
        "July","August","September","October","November","December"
    };

    for (int i = 0; i < MONTHS_IN_YEAR; i++) 
    {
        strcpy(months[i].name, names[i]);
        months[i].eventCount = 0;
    }
}

// Add Event in a Month
void addEvent(Month *m, const char *eventName, const char *date) 
{
    int index = m->eventCount;
    if (index < MAX_EVENTS) 
    {
        strcpy(m->events[index].name, eventName);
        strcpy(m->events[index].date, date);
        m->eventCount++;
    }
}

// Load All Events
void loadEvents(Month months[]) 
{

    // ========== Major & National Holidays (Jan–June) ==========

    addEvent(&months[0], "New Year's Day", "01-01");
    addEvent(&months[0], "Republic Day", "26-01");

    addEvent(&months[1], "Maha Shivratri", "26-02");
    addEvent(&months[1], "Chhatrapati Shivaji Maharaj Jayanti", "19-02");

    addEvent(&months[2], "Holi", "14-03");
    addEvent(&months[2], "Gudi Padwa", "30-03");
    addEvent(&months[2], "Eid-ul-Fitr", "31-03");

    addEvent(&months[3], "Good Friday", "18-04");
    addEvent(&months[3], "Dr. Ambedkar Jayanti", "14-04");
    addEvent(&months[3], "Ram Navami", "06-04");

    addEvent(&months[4], "Maharashtra Day", "01-05");
    addEvent(&months[4], "Labour Day", "01-05");

    addEvent(&months[5], "Bakri Eid", "07-06");

    // ========== JULY - DECEMBER Department Events ==========

    // JULY
    addEvent(&months[6], "Guru Purnima", "10-07");
    addEvent(&months[6], "Sunday", "13-07");
    addEvent(&months[6], "Saturday Holiday", "19-07");
    addEvent(&months[6], "Sunday", "20-07");
    addEvent(&months[6], "Sunday", "27-07");

    // AUGUST
    addEvent(&months[7], "Holiday", "02-08");
    addEvent(&months[7], "Sunday", "03-08");
    addEvent(&months[7], "Sunday", "10-08");
    addEvent(&months[7], "Independence Day", "15-08");
    addEvent(&months[7], "Parsi New Year", "15-08");
    addEvent(&months[7], "Holiday", "16-08");
    addEvent(&months[7], "Sunday", "17-08");
    addEvent(&months[7], "FY BTech Commencement", "18-08");
    addEvent(&months[7], "Sunday", "24-08");
    addEvent(&months[7], "Ganesh Chaturthi", "27-08");
    addEvent(&months[7], "Sunday", "31-08");

    // SEPTEMBER
    addEvent(&months[8], "Eid-e-Milad", "05-09");
    addEvent(&months[8], "Anant Chaturdashi", "06-09");
    addEvent(&months[8], "Sunday", "07-09");
    addEvent(&months[8], "Schedule of 05/09", "13-09");
    addEvent(&months[8], "Sunday", "14-09");
    addEvent(&months[8], "Holiday", "20-09");
    addEvent(&months[8], "Sunday", "21-09");
    addEvent(&months[8], "FY BTech: ETE Form Start", "25-09");
    addEvent(&months[8], "Schedule of 02/10", "27-09");
    addEvent(&months[8], "Sunday", "28-09");
    addEvent(&months[8], "MDL: Defaulter List", "30-09");

    // OCTOBER
    addEvent(&months[9], "Gandhi Jayanti", "02-10");
    addEvent(&months[9], "Holiday", "04-10");
    addEvent(&months[9], "Sunday", "05-10");
    addEvent(&months[9], "F.Y. B.Tech: ETE exam form filling End", "07-10");
    addEvent(&months[9], "Faculty Feedback", "10-10");
    addEvent(&months[9], "UT1 (M1 & Labs)", "11-10");
    addEvent(&months[9], "Sunday", "12-10");
    addEvent(&months[9], "UT1 BXT", "13-10");
    addEvent(&months[9], "UT1 GM", "14-10");
    addEvent(&months[9], "UT1 BEE", "15-10");
    addEvent(&months[9], "UT1 EG", "16-10");
    addEvent(&months[9], "UT1 PHY", "17-10");
    addEvent(&months[9], "Holiday", "18-10");
    addEvent(&months[9], "Sunday", "19-10");
    addEvent(&months[9], "Narak Chaturdashi", "20-10");
    addEvent(&months[9], "Lakshmi Puja", "21-10");
    addEvent(&months[9], "Dipawali Padwa", "22-10");
    addEvent(&months[9], "Bhaubeej", "23-10");
    addEvent(&months[9], "Holiday", "24-10");
    addEvent(&months[9], "Holiday", "25-10");
    addEvent(&months[9], "Sunday", "26-10");
    addEvent(&months[9], "MDL: Defaulter List", "31-10");

    // NOVEMBER
    addEvent(&months[10], "Holiday", "01-11");
    addEvent(&months[10], "Sunday", "02-11");
    addEvent(&months[10], "Gurunanak Jayanti", "05-11");
    addEvent(&months[10], "PTM", "08-11");
    addEvent(&months[10], "Sunday", "09-11");
    addEvent(&months[10], "Alandi Yatra", "15-11");
    addEvent(&months[10], "Sunday", "16-11");
    addEvent(&months[10], "Monday Schedule", "22-11");
    addEvent(&months[10], "Sunday", "23-11");
    addEvent(&months[10], "Student Feedback", "24-11");
    addEvent(&months[10], "Student Feedback", "25-11");
    addEvent(&months[10], "TW/PR Submission", "26-11");
    addEvent(&months[10], " TW/PR Submission", "27-11");
    addEvent(&months[10], " TW/PR Submission", "28-11");
    addEvent(&months[10], "MDL & PDL", "29-11");
    addEvent(&months[10], "Sunday", "30-11");

    // DECEMBER
    addEvent(&months[11], "FY BTech: Conclusion", "06-12");
    addEvent(&months[11], "Sunday", "07-12");
    addEvent(&months[11], "Final Detention List", "08-12");
    addEvent(&months[11], "ETE Start", "11-12");
    addEvent(&months[11], "Sunday", "14-12");
    addEvent(&months[11], "Holiday", "20-12");
    addEvent(&months[11], "Sunday", "21-12");
    addEvent(&months[11], "Christmas", "25-12");
    addEvent(&months[11], "Final Detention List", "27-12");
    addEvent(&months[11], "Sunday", "28-12");
    addEvent(&months[11], "Open Day", "29-12");
}

// Number of days in each month (2025 not leap year)
int daysInMonth(int m) 
{
    int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    return days[m];
}

// Print calendar of one month
void printMonthCalendar(Month months[], int m, int year, int *startDay) 
{

    int days = daysInMonth(m);
    int weekday = *startDay;

    printf("\n\n------ %s %d ------\n", months[m].name, year);
    printf(" Sun Mon Tue Wed Thu Fri Sat\n");

    // print empty spaces
    for (int i = 0; i < weekday; i++)
        printf("    ");

    // print all days
    for (int day = 1; day <= days; day++) 
    {
        printf("%4d", day);

        weekday++;
        if (weekday == 7) 
        {
            printf("\n");
            weekday = 0;
        }
    }
    printf("\n");

    *startDay = weekday;

    // print events of this month
    if (months[m].eventCount > 0) 
    {
        printf("\nEvents in %s:\n", months[m].name);
        for (int i = 0; i < months[m].eventCount; i++) 
        {
            printf(" - %s on %s\n", months[m].events[i].name, months[m].events[i].date);
        }
    } else {
        printf("\nNo events.\n");
    }
}

// Print full calendar (Jan–Dec)
void viewFullCalendar(Month months[], int year) 
{
    int firstDay = getFirstWeekday(year);
    for (int m = 0; m < MONTHS_IN_YEAR; m++)
        printMonthCalendar(months, m, year, &firstDay);
}

// View events of one month
void viewEventsByMonth(Month months[]) 
{
    int m;
    printf("\nEnter month number (1-12): ");
    scanf("%d", &m);

    m--;

    if (m < 0 || m > 11) 
    {
        printf("Invalid month.\n");
        return;
    }

    if (months[m].eventCount == 0) 
    {
        printf("No events in %s.\n", months[m].name);
    } else {
        printf("\nEvents in %s:\n", months[m].name);
        for (int i = 0; i < months[m].eventCount; i++)
            printf(" - %s on %s\n", months[m].events[i].name, months[m].events[i].date);
    }
}

// Search event by date
void searchEventByDate(Month months[]) 
{
    char date[10];
    int found = 0;

    printf("\nEnter date (DD-MM): ");
    scanf("%s", date);

    for (int m = 0; m < MONTHS_IN_YEAR; m++) 
    {
        for (int e = 0; e < months[m].eventCount; e++) 
        {
            if (strcmp(months[m].events[e].date, date) == 0) 
            {
                printf("Found: %s on %s (%s)\n",
                    months[m].events[e].name,
                    months[m].events[e].date,
                    months[m].name);
                found = 1;
            }
        }
    }

    if (!found)
        printf("No event on this date.\n");
}

// Show today's reminder
void todaysReminder(Month months[]) 
{
    char date[10];
    printf("\nEnter today's date (DD-MM): ");
    scanf("%s", date);

    int found = 0;

    for (int m = 0; m < MONTHS_IN_YEAR; m++) 
    {
        for (int e = 0; e < months[m].eventCount; e++) 
        {
            if (strcmp(months[m].events[e].date, date) == 0) 
            {
                printf("Reminder: %s\n", months[m].events[e].name);
                found = 1;
            }
        }
    }

    if (!found)
        printf("No reminders today.\n");
}

// MAIN MENU
int main() 
{

    Month months[MONTHS_IN_YEAR];

    initMonths(months);
    loadEvents(months);

    int year = 2025;
    int choice;

    while (1) 
    {
        printf("\n\n===== DEPARTMENT CALENDAR %d =====\n", year);
        printf("1. View Full Calendar\n");
        printf("2. View Events by Month\n");
        printf("3. Search Event by Date\n");
        printf("4. Today's Reminder\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {

            case 1:
                viewFullCalendar(months, year);
                break;

            case 2:
                viewEventsByMonth(months);
                break;

            case 3:
                searchEventByDate(months);
                break;

            case 4:
                todaysReminder(months);
                break;

            case 5:
                printf("Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
