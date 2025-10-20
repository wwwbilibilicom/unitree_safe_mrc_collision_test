from setuptools import find_packages
from setuptools import setup

setup(
    name='unitree_actuator_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('unitree_actuator_msgs', 'unitree_actuator_msgs.*')),
)
