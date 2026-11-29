
#include <linux/module.h>
#include <linux/i2c.h>
#include <linux/kernel.h>

#define DRIVER_NAME "temp_sensor"

static int temp_sensor_probe(struct i2c_client *client)
{
    dev_info(&client->dev,
             "Temperature sensor detected at address 0x%02x\n",
             client->addr);

    return 0;
}

static const struct of_device_id temp_sensor_of_match[] = {
    {
        .compatible = "myvendor,temp-sensor",
    },
    { }
};

MODULE_DEVICE_TABLE(of, temp_sensor_of_match);

static struct i2c_driver temp_sensor_driver = {
    .driver = {
        .name = DRIVER_NAME,
        .of_match_table = temp_sensor_of_match,
    },
    .probe = temp_sensor_probe,
};

module_i2c_driver(temp_sensor_driver);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Embedded Linux Learner");
MODULE_DESCRIPTION("Example I2C temperature sensor driver");
