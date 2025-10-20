from setuptools import find_packages
from setuptools import setup

setup(
    name='collision_detection_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('collision_detection_msgs', 'collision_detection_msgs.*')),
)
