#include <stdio.h>

union WeatherForecast {
    double temperature;
    double precipitation;
};

int main() {
    union WeatherForecast wf;
    double temp1, temp2, prec1, prec2;

    // Model 1
    if (scanf("%lf", &temp1) != 1) return 1;
    wf.temperature = temp1;
    temp1 = wf.temperature;

    if (scanf("%lf", &prec1) != 1) return 1;
    wf.precipitation = prec1;
    prec1 = wf.precipitation;

    // Model 2
    if (scanf("%lf", &temp2) != 1) return 1;
    wf.temperature = temp2;
    temp2 = wf.temperature;

    if (scanf("%lf", &prec2) != 1) return 1;
    wf.precipitation = prec2;
    prec2 = wf.precipitation;

    double avgTemp = (temp1 + temp2) / 2.0;
    double avgPrec = (prec1 + prec2) / 2.0;

    printf("Average Temperature: %.2lf\n", avgTemp);
    printf("Average Precipitation: %.2lf\n", avgPrec);

    if (avgTemp >= 25.0 && avgPrec < 10.0) {
        printf("Weather: Sunny\n");
    } else if (avgPrec >= 10.0) {
        printf("Weather: Rainy\n");
    } else {
        printf("Weather: Cloudy\n");
    }

    return 0;
}
